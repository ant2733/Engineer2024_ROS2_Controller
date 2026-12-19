#pragma once

#include "main.hpp"
#include "eigen3/Eigen/Dense"
#include "kdl_parser/kdl_parser.hpp"
#include "kdl/chain.hpp"
#include "kdl/chainfksolverpos_recursive.hpp"
#include "kdl/chainjnttojacsolver.hpp"
#include "kdl/jacobian.hpp"
#include <iostream>
#include <mutex>
#include <ament_index_cpp/get_package_share_directory.hpp>


/**
 * @brief 机械臂正逆运动学控制器（适配正装 RM_Arm 6轴模型）
 * @details 基于 KDL 正运动学 + KDL/Eigen 阻尼最小二乘（Levenberg-Marquardt）数值逆运动学
 *          使用方法（正运动学）：
 *          1.设置当前关节角度：setNowJointAngles
 *          2.正运动学计算：forwardKinematics
 *          3.获取当前末端位置（欧拉角）：getNowEndEffectorEuler
 *          4.获取当前末端位置（旋转矩阵）：getNowEndEffectorRotationMatrix
 *          使用方法（逆运动学）：
 *          1.设置当前关节角度：setNowJointAngles
 *          2.设置目标末端位置：setTargetEndEffector
 *          3.逆运动学计算：inverseKinematics
 *          4.获取目标关节角度：getTargetJointAngles
*/
class Kinematics_Controller
{
    public:
        Kinematics_Controller();
        ~Kinematics_Controller();

        void setNowJointAngles(double joint1, double joint2, double joint3, double joint4, double joint5, double joint6);
        //目标末端位置使用旋转矩阵表示，以下函数将欧拉角转换为旋转矩阵
        void setTargetEndEffector(double x, double y, double z, double roll, double pitch, double yaw);
        Eigen::Matrix<double, 6, 1> getTargetJointAngles();
        Eigen::Matrix<double, 6, 1> getNowEndEffectorEuler();
        Eigen::Matrix4d getNowEndEffectorRotationMatrix();
        void forwardKinematics();
        // 基于 KDL + Eigen 阻尼最小二乘（LM）的 6-DOF 逆运动学求解（支持奇异位形与关节限位）
        void inverseKinematics();
        // 地矿模式下的松弛姿态逆运动学求解（优先保证末端位置）
        void inverseKinematicsGround();
        bool groundMode = false;

    private:
        void forwardKinematicsUnlocked();
        bool solveIKWithWeightsUnlocked(const Eigen::Matrix<double, 6, 1>& weights);
        bool solveSingleSeed(const KDL::Frame& target_frame,
                             const Eigen::Matrix<double, 6, 1>& q_seed,
                             const Eigen::Matrix<double, 6, 1>& weights,
                             Eigen::Matrix<double, 6, 1>& q_sol,
                             double& final_cost);
        Eigen::Matrix<double, 6, 1> clampJoints(const Eigen::Matrix<double, 6, 1>& q) const;

        mutable std::mutex mutex_;
        Eigen::Matrix<double, 6, 1> now_joint_angles_;
        Eigen::Matrix<double, 6, 1> target_joint_angles_;
        Eigen::Matrix<double, 6, 1> joint_min_;
        Eigen::Matrix<double, 6, 1> joint_max_;
        Eigen::Matrix<double, 6, 1> now_end_Effector_euler_; //XYZRPY
        Eigen::Matrix4d now_end_Effector_rotation_matrix_;
        Eigen::Matrix4d target_end_Effector_rotation_matrix_;
        KDL::Tree kdl_tree;
        KDL::Chain kdl_chain;
        KDL::ChainFkSolverPos_recursive* fk_solver;
        KDL::ChainJntToJacSolver* jac_solver;
        KDL::Frame kdl_frame;
};

extern Kinematics_Controller kinematics_controller;
