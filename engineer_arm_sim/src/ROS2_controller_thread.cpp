// include rclcpp for ROS2
#include <algorithm>
#include <chrono>
#include <mutex>
#include "engineer_arm_sim/ROS2_controller_thread.hpp"
#include "engineer_arm_sim/sim.hpp"

// Protects target command arrays between ROS2 callbacks and MuJoCo pos_control
static std::mutex cmd_mutex;
static bool has_sucket_state = false;
static bool last_sucket_state = false;

//init target pos of six joints
double target_pos[6] = {0, 0, 0, 0, 0, 0};
//init target vel of six joints
double target_vel[6] = {0, 0, 0, 0, 0, 0};
//init target torque of six joints
double target_torque[6] = {10, 0, 0, 0, 0, 0};
//init target gripper slide position in meters (-0.0055 closed ~ +0.00645 open)
double target_grip = 0.0;
constexpr double GRIP_MIN = -0.0055;
constexpr double GRIP_MAX = 0.00645;
constexpr double GRIP_CLOSED = -0.0050;
constexpr double GRIP_OPEN = 0.0055;

//init position PID class (controller) for six joints
Class_PID pos_pid[6];
//init velocity PID class (controller) for six joints
Class_PID vel_pid[6];

/**
 * @brief motor PID controller
*/
void motor_PID_controller()
{
    // static int count = 0;
    // count++;
    // if (count % 1000 == 0) {
    //     target_pos[1] += 3.1416;
    // }
    
    // get target position and real position of six joint and calculate position PID
    for (int i = 0; i < 6; i++) {
        // calculate position PID
        pos_pid[i].Set_Target(target_pos[i]);
        pos_pid[i].Set_Now(d->qpos[m->jnt_qposadr[i]]);
        pos_pid[i].TIM_Adjust_PeriodElapsedCallback();
    }
    //then get target velocity and real velocity of six joint and calculate velocity PID
    double target_vel_new[6];
    for (int i = 0; i < 6; i++) {
        // get target velocity of six joint
        target_vel_new[i] = target_vel[i] + pos_pid[i].Get_Out();
        // calculate velocity PID
        vel_pid[i].Set_Target(target_vel_new[i]);
        vel_pid[i].Set_Now(d->qvel[m->jnt_dofadr[i]]);
        vel_pid[i].TIM_Adjust_PeriodElapsedCallback();
    }
    // use the output to control motors
    double target_torque_new[6];
    for (int i = 0; i < 6; i++) {
        // get target torque of six joint
        target_torque_new[i] = vel_pid[i].Get_Out() + target_torque[i];
        // set target torque of six joint
        d->qfrc_applied[m->jnt_dofadr[i]] = target_torque_new[i];
        // std::cout << "target_torque_new[" << i << "] = " << target_torque_new[i] << std::endl;
    }

}

/**
 * @brief motor MIT controller
*/
void motor_MIT_controller()
{
    double Kp[6] = {5.0, 2.0, 1.0, 0.05, 0.02, 0.02};
    double Kd[6] = {5.0, 2.0, 1.0, 0.05, 0.02, 0.02};

    for (int i = 0; i < 6; i++) {
        // get position error
        double pos_error = target_pos[i] - d->qpos[m->jnt_qposadr[i]];
        //get velocity error
        double vel_error = target_vel[i] - d->qvel[m->jnt_dofadr[i]];
        // get target torque of six joint
        double target_torque_new = Kp[i] * pos_error + Kd[i] * vel_error + target_torque[i];
        //output
        d->qfrc_applied[m->jnt_dofadr[i]] = target_torque_new;
    }


}

/**
 * @brief ROS2 JointCommand subscriber callback function
*/
void ROS2_JointCommand_callback(const engineer_msg::msg::JointCommand::SharedPtr msg)
{
    std::lock_guard<std::mutex> lock(cmd_mutex);
    //Set target position of six joints
    for(int i = 0; i < 6; i++) {
        target_pos[i] = msg->position[i];
    }
    //Set target velocity of six joints
    for(int i = 0; i < 6; i++) {
        target_vel[i] = msg->velocity[i];
    }
    //Set target torque of six joints
    for(int i = 0; i < 6; i++) {
        target_torque[i] = msg->torque[i];
    }
}

/**
 * @brief ROS2 SucketState subscriber callback (mapped to RM_Arm two-finger gripper on state change)
*/
void ROS2_SucketCommand_callback(const engineer_msg::msg::SucketState::SharedPtr msg)
{
    std::lock_guard<std::mutex> lock(cmd_mutex);
    // Only act on state transitions so periodic controller broadcasts don't override /gripper_command
    if (!has_sucket_state) {
        has_sucket_state = true;
        last_sucket_state = msg->state;
        if (msg->state) {
            target_grip = GRIP_CLOSED;
        }
        return;
    }
    if (msg->state != last_sucket_state) {
        last_sucket_state = msg->state;
        target_grip = msg->state ? GRIP_CLOSED : GRIP_OPEN;
    }
}

/**
 * @brief ROS2 continuous gripper slide command callback (meters, [-0.0055, 0.00645])
*/
void ROS2_GripperCommand_callback(const std_msgs::msg::Float64::SharedPtr msg)
{
    std::lock_guard<std::mutex> lock(cmd_mutex);
    target_grip = std::max(GRIP_MIN, std::min(GRIP_MAX, msg->data));
}

/**
 * @brief ROS2 JointState publisher function
 * 
 * @param joint_state_pub ROS2 JointState publisher
*/
void ROS2_JointState_publisher(std::shared_ptr<rclcpp::Publisher<engineer_msg::msg::JointState, std::allocator<void>>> joint_state_pub)
{
    if (!sim_running.load() || !rclcpp::ok()) {
        return;
    }
    auto joint_state_msg = std::make_shared<engineer_msg::msg::JointState>();
    joint_state_msg->header.stamp = rclcpp::Clock().now();
    joint_state_msg->header.frame_id = "rm_arm";
    {
        std::lock_guard<std::mutex> lock(sim_mutex);
        if (!m || !d) {
            return;
        }
        // RM_Arm has 11 joints (J1-J6 + 5 closed-loop gripper joints); JointState holds the 6 arm joints.
        const int num_arm_joints = std::min(6, m->njnt);
        for (int i = 0; i < num_arm_joints; i++) {
            joint_state_msg->position[i] = d->qpos[m->jnt_qposadr[i]];
            joint_state_msg->velocity[i] = d->qvel[m->jnt_dofadr[i]];
            joint_state_msg->torque[i] = d->qfrc_applied[m->jnt_dofadr[i]];
        }
    }
    joint_state_pub->publish(*joint_state_msg);
}

/**
 * @brief motor position controller
*/
void pos_control(const mjModel* m, mjData* d){
    double local_pos[6];
    double local_grip;
    {
        std::lock_guard<std::mutex> lock(cmd_mutex);
        for (int i = 0; i < 6; i++) {
            local_pos[i] = target_pos[i];
        }
        local_grip = target_grip;
    }

    const int num_arm_joints = std::min(6, m->njnt);
    for (int i = 0; i < num_arm_joints; i++) {
        d->qpos[m->jnt_qposadr[i]] = local_pos[i];
        d->qvel[m->jnt_dofadr[i]] = 0.0;
        if (i < m->nu) {
            d->ctrl[i] = local_pos[i];
        }
    }
    if (m->nu > 6) {
        d->ctrl[6] = local_grip;
    }
}

/**
 * @brief ROS2 controller thread function
 * 
*/
void ROS2_controller_thread_func()
{
    auto node = rclcpp::Node::make_shared("ROS2_controller_thread");
    
    //ROS2 JointState publisher Initialization
    auto joint_state_pub = node->create_publisher<engineer_msg::msg::JointState>("joint_state", 10);

    //ROS2 JointCommand subscriber Initialization
    auto joint_command_sub = node->create_subscription<engineer_msg::msg::JointCommand>("joint_command", 10, ROS2_JointCommand_callback);

    //ROS2 SucketState subscriber (true=close gripper, false=open gripper)
    auto sucket_command_sub = node->create_subscription<engineer_msg::msg::SucketState>("sucket_command", 10, ROS2_SucketCommand_callback);

    //ROS2 continuous gripper slide subscriber (meters: -0.0055 closed ~ +0.00645 open)
    auto gripper_command_sub = node->create_subscription<std_msgs::msg::Float64>("gripper_command", 10, ROS2_GripperCommand_callback);

    //ROS2 JointState Publish Timer, 20ms
    auto joint_state_pub_timer = node->create_wall_timer(std::chrono::milliseconds(20), [joint_state_pub]() -> void {ROS2_JointState_publisher(joint_state_pub);});

    // Spin until window closes or SIGINT, ensuring node & DDS entities are destroyed cleanly before rclcpp::shutdown()
    rclcpp::executors::SingleThreadedExecutor executor;
    executor.add_node(node);
    while (sim_running.load() && rclcpp::ok()) {
        executor.spin_once(std::chrono::milliseconds(10));
    }
    executor.remove_node(node);
}