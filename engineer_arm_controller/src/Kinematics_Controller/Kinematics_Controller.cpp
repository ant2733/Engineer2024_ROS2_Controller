#include "Kinematics_Controller/Kinematics_Controller.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <stdexcept>
#include <vector>

Kinematics_Controller::Kinematics_Controller()
{
    const std::string urdf_path =
        ament_index_cpp::get_package_share_directory("engineer_arm_controller") + "/urdf/rm_arm.urdf";
    if (!kdl_parser::treeFromFile(urdf_path, kdl_tree)) {
        throw std::runtime_error("Failed to construct kdl tree from: " + urdf_path);
    }
    if (!kdl_tree.getChain("base_link", "tcp", kdl_chain)) {
        throw std::runtime_error("Failed to construct kdl chain (base_link -> tcp)");
    }
    if (kdl_chain.getNrOfJoints() != 6) {
        throw std::runtime_error("Expected 6 movable joints in base_link -> tcp chain");
    }

    fk_solver = new KDL::ChainFkSolverPos_recursive(kdl_chain);
    jac_solver = new KDL::ChainJntToJacSolver(kdl_chain);

    // RM_Arm 正装模型关节限位（rad），与 rm_arm.urdf / rm_arm.xml 一致
    joint_min_ << -M_PI, -1.25, -1.70, -2.80, -1.10, -M_PI;
    joint_max_ <<  M_PI,  1.25,  0.90,  2.80,  1.10,  M_PI;

    now_joint_angles_.setZero();
    target_joint_angles_.setZero();
    now_end_Effector_euler_.setZero();
    now_end_Effector_rotation_matrix_.setIdentity();
    target_end_Effector_rotation_matrix_.setIdentity();

    // 以正装零位 TCP 位姿作为初始目标，避免上电/启动时发生大跳变
    forwardKinematicsUnlocked();
    target_end_Effector_rotation_matrix_ = now_end_Effector_rotation_matrix_;
}

Kinematics_Controller::~Kinematics_Controller()
{
    delete fk_solver;
    delete jac_solver;
}

Eigen::Matrix<double, 6, 1> Kinematics_Controller::clampJoints(const Eigen::Matrix<double, 6, 1>& q) const
{
    Eigen::Matrix<double, 6, 1> clamped;
    for (int i = 0; i < 6; ++i) {
        clamped(i) = std::max(joint_min_(i), std::min(joint_max_(i), q(i)));
    }
    return clamped;
}

/**
 * @brief Set the now joint angles
 */
void Kinematics_Controller::setNowJointAngles(double joint1, double joint2, double joint3,
                                              double joint4, double joint5, double joint6)
{
    std::lock_guard<std::mutex> lock(mutex_);
    now_joint_angles_(0, 0) = joint1;
    now_joint_angles_(1, 0) = joint2;
    now_joint_angles_(2, 0) = joint3;
    now_joint_angles_(3, 0) = joint4;
    now_joint_angles_(4, 0) = joint5;
    now_joint_angles_(5, 0) = joint6;
}

/**
 * @brief Set the target end effector (base_link -> tcp, XYZ + RPY)
 */
void Kinematics_Controller::setTargetEndEffector(double x, double y, double z,
                                                 double roll, double pitch, double yaw)
{
    std::lock_guard<std::mutex> lock(mutex_);
    Eigen::Vector3d translation(x, y, z);
    Eigen::Affine3d transform = Eigen::Translation3d(translation) *
                                Eigen::AngleAxisd(yaw, Eigen::Vector3d::UnitZ()) *
                                Eigen::AngleAxisd(pitch, Eigen::Vector3d::UnitY()) *
                                Eigen::AngleAxisd(roll, Eigen::Vector3d::UnitX());

    if (yaw < 0.001 && yaw > -0.001 && pitch > 1.569) {
        groundMode = true;
    } else {
        groundMode = false;
    }

    target_end_Effector_rotation_matrix_ = transform.matrix();
}

bool Kinematics_Controller::solveSingleSeed(const KDL::Frame& target_frame,
                                            const Eigen::Matrix<double, 6, 1>& q_seed,
                                            const Eigen::Matrix<double, 6, 1>& weights,
                                            Eigen::Matrix<double, 6, 1>& q_sol,
                                            double& final_cost)
{
    Eigen::Matrix<double, 6, 1> q = clampJoints(q_seed);
    const Eigen::Matrix<double, 6, 6> W = weights.asDiagonal();

    KDL::JntArray q_kdl(6);
    KDL::Frame cur_frame;
    KDL::Jacobian jac(6);

    auto eval_state = [&](const Eigen::Matrix<double, 6, 1>& q_in,
                          Eigen::Matrix<double, 6, 1>& err_out,
                          Eigen::Matrix<double, 6, 6>& J_out) -> bool {
        for (int i = 0; i < 6; ++i) {
            q_kdl(i) = q_in(i);
        }
        if (fk_solver->JntToCart(q_kdl, cur_frame) < 0) {
            return false;
        }
        if (jac_solver->JntToJac(q_kdl, jac) < 0) {
            return false;
        }
        const KDL::Twist twist_err = KDL::diff(cur_frame, target_frame);
        err_out << twist_err.vel.x(), twist_err.vel.y(), twist_err.vel.z(),
                   twist_err.rot.x(), twist_err.rot.y(), twist_err.rot.z();
        J_out = jac.data.topLeftCorner<6, 6>();
        return true;
    };

    Eigen::Matrix<double, 6, 1> err;
    Eigen::Matrix<double, 6, 6> J;
    if (!eval_state(q, err, J)) {
        final_cost = std::numeric_limits<double>::max();
        return false;
    }

    double cost = err.transpose() * W * err;
    double lambda = 1e-2;
    const double max_step = 0.5;

    for (int iter = 0; iter < 80; ++iter) {
        const double pos_err = err.head<3>().norm();
        const double ori_err = (weights.tail<3>().cwiseProduct(err.tail<3>())).norm();
        if (pos_err < 1e-4 && ori_err < 1e-3) {
            q_sol = q;
            final_cost = std::sqrt(cost);
            return true;
        }

        Eigen::Matrix<double, 6, 6> H = J.transpose() * W * J;
        for (int i = 0; i < 6; ++i) {
            H(i, i) += lambda * lambda;
        }
        const Eigen::Matrix<double, 6, 1> g = J.transpose() * W * err;
        Eigen::Matrix<double, 6, 1> dq = H.ldlt().solve(g);

        if (!dq.allFinite()) {
            lambda = std::min(10.0, lambda * 5.0);
            continue;
        }

        const double step_norm = dq.norm();
        if (step_norm > max_step) {
            dq *= (max_step / step_norm);
        }

        const Eigen::Matrix<double, 6, 1> q_try = clampJoints(q + dq);
        Eigen::Matrix<double, 6, 1> err_try;
        Eigen::Matrix<double, 6, 6> J_try;
        if (!eval_state(q_try, err_try, J_try)) {
            lambda = std::min(10.0, lambda * 3.0);
            continue;
        }

        const double cost_try = err_try.transpose() * W * err_try;
        if (cost_try < cost) {
            q = q_try;
            err = err_try;
            J = J_try;
            cost = cost_try;
            lambda = std::max(1e-5, lambda * 0.5);
        } else {
            lambda = std::min(10.0, lambda * 3.0);
        }
    }

    q_sol = q;
    final_cost = std::sqrt(cost);
    const double pos_err = err.head<3>().norm();
    const double ori_err = (weights.tail<3>().cwiseProduct(err.tail<3>())).norm();
    return (pos_err < 2e-3 && ori_err < 2e-2);
}

bool Kinematics_Controller::solveIKWithWeightsUnlocked(const Eigen::Matrix<double, 6, 1>& weights)
{
    const KDL::Frame target_frame(
        KDL::Rotation(
            target_end_Effector_rotation_matrix_(0, 0), target_end_Effector_rotation_matrix_(0, 1), target_end_Effector_rotation_matrix_(0, 2),
            target_end_Effector_rotation_matrix_(1, 0), target_end_Effector_rotation_matrix_(1, 1), target_end_Effector_rotation_matrix_(1, 2),
            target_end_Effector_rotation_matrix_(2, 0), target_end_Effector_rotation_matrix_(2, 1), target_end_Effector_rotation_matrix_(2, 2)),
        KDL::Vector(
            target_end_Effector_rotation_matrix_(0, 3),
            target_end_Effector_rotation_matrix_(1, 3),
            target_end_Effector_rotation_matrix_(2, 3)));

    const double base_yaw = std::atan2(target_end_Effector_rotation_matrix_(1, 3),
                                       target_end_Effector_rotation_matrix_(0, 3));

    // 优先从当前关节角热启动（保证轨迹连续性），失败时再尝试非奇异备用种子
    std::vector<Eigen::Matrix<double, 6, 1>> seeds;
    seeds.reserve(5);
    seeds.push_back(now_joint_angles_);
    Eigen::Matrix<double, 6, 1> s1, s2, s3, s4;
    s1 << base_yaw, -0.20, -0.30, 0.0,  0.35, 0.0;
    s2 << base_yaw, -0.20, -0.30, 0.0, -0.35, 0.0;
    s3 << 0.0,      -0.25, -0.25, 0.0,  0.35, 0.0;
    s4 << 0.0,      -0.25, -0.25, 0.0, -0.35, 0.0;
    seeds.push_back(s1);
    seeds.push_back(s2);
    seeds.push_back(s3);
    seeds.push_back(s4);

    // 首先尝试热启动解，一旦收敛直接采纳，确保关节连续平滑
    Eigen::Matrix<double, 6, 1> q_cand;
    double cost_cand = std::numeric_limits<double>::max();
    if (solveSingleSeed(target_frame, seeds[0], weights, q_cand, cost_cand)) {
        target_joint_angles_ = q_cand;
        return true;
    }

    // 热启动未收敛时，遍历备用种子选取最接近当前关节角的可行解
    bool found_converged = false;
    double best_dist = std::numeric_limits<double>::max();
    Eigen::Matrix<double, 6, 1> best_q = target_joint_angles_;

    for (size_t i = 1; i < seeds.size(); ++i) {
        Eigen::Matrix<double, 6, 1> q_try;
        double cost_try = std::numeric_limits<double>::max();
        if (solveSingleSeed(target_frame, seeds[i], weights, q_try, cost_try)) {
            const double dist = (q_try - now_joint_angles_).squaredNorm();
            if (!found_converged || dist < best_dist) {
                found_converged = true;
                best_dist = dist;
                best_q = q_try;
            }
        }
    }

    if (found_converged) {
        target_joint_angles_ = best_q;
        return true;
    }

    return false;
}

/**
 * @brief Inverse kinematics based on KDL + Eigen Damped Least-Squares (LM)
 */
void Kinematics_Controller::inverseKinematics()
{
    std::lock_guard<std::mutex> lock(mutex_);
    Eigen::Matrix<double, 6, 1> weights;
    weights << 10.0, 10.0, 10.0, 1.0, 1.0, 1.0;
    if (!solveIKWithWeightsUnlocked(weights)) {
        std::cerr << "Inverse kinematics failed (target may be out of RM_Arm workspace)." << std::endl;
    }
}

/**
 * @brief Inverse kinematics for ground mode (prioritize XYZ position, relax yaw/orientation)
 */
void Kinematics_Controller::inverseKinematicsGround()
{
    std::lock_guard<std::mutex> lock(mutex_);
    Eigen::Matrix<double, 6, 1> weights;
    weights << 10.0, 10.0, 10.0, 0.3, 0.3, 0.0;
    if (!solveIKWithWeightsUnlocked(weights)) {
        std::cerr << "Ground-mode inverse kinematics failed." << std::endl;
    }
}

/**
 * @brief Forward kinematics based on KDL (base_link -> tcp)
 */
void Kinematics_Controller::forwardKinematics()
{
    std::lock_guard<std::mutex> lock(mutex_);
    forwardKinematicsUnlocked();
}

void Kinematics_Controller::forwardKinematicsUnlocked()
{
    KDL::JntArray jnt_pos_in(kdl_chain.getNrOfJoints());
    for (size_t i = 0; i < 6; ++i) {
        jnt_pos_in(i) = now_joint_angles_(i, 0);
    }
    fk_solver->JntToCart(jnt_pos_in, kdl_frame);
    kdl_frame.M.GetRPY(now_end_Effector_euler_(3, 0),
                       now_end_Effector_euler_(4, 0),
                       now_end_Effector_euler_(5, 0));
    now_end_Effector_euler_(0, 0) = kdl_frame.p.x();
    now_end_Effector_euler_(1, 0) = kdl_frame.p.y();
    now_end_Effector_euler_(2, 0) = kdl_frame.p.z();

    Eigen::Matrix4d T = Eigen::Matrix4d::Identity();
    for (int r = 0; r < 3; ++r) {
        for (int c = 0; c < 3; ++c) {
            T(r, c) = kdl_frame.M(r, c);
        }
    }
    T(0, 3) = kdl_frame.p.x();
    T(1, 3) = kdl_frame.p.y();
    T(2, 3) = kdl_frame.p.z();
    now_end_Effector_rotation_matrix_ = T;
}

Eigen::Matrix<double, 6, 1> Kinematics_Controller::getTargetJointAngles()
{
    std::lock_guard<std::mutex> lock(mutex_);
    return target_joint_angles_;
}

Eigen::Matrix<double, 6, 1> Kinematics_Controller::getNowEndEffectorEuler()
{
    std::lock_guard<std::mutex> lock(mutex_);
    return now_end_Effector_euler_;
}

Eigen::Matrix4d Kinematics_Controller::getNowEndEffectorRotationMatrix()
{
    std::lock_guard<std::mutex> lock(mutex_);
    return now_end_Effector_rotation_matrix_;
}

Kinematics_Controller kinematics_controller;
