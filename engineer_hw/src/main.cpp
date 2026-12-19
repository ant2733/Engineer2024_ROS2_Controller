#include "Serial.h"
#include "rclcpp/rclcpp.hpp"
#include <algorithm>
#include <array>
#include <cmath>
#include <cstring>
#include <string>
#include <vector>
#include "engineer_msg/msg/end_effector.hpp"
#include "engineer_msg/msg/sucket_state.hpp"
#include "engineer_msg/msg/lift_state.hpp"
#include "engineer_msg/msg/joint_state.hpp"
#include "engineer_msg/msg/joint_command.hpp"
#include "engineer_msg/msg/robot_arm_state.hpp"
#include "engineer_msg/srv/fsm_command.hpp"
#include "engineer_msg/srv/fsm_state.hpp"
#include "CRC.h"

static WzSerialPort serial;

std::string now_fsm_state = "custom_control";

// RM_Arm 正装模型关节限位（rad），与 rm_arm.urdf / rm_arm.xml 一致
static constexpr double RM_JOINT_MIN[6] = {-M_PI, -1.25, -1.70, -2.80, -1.10, -M_PI};
static constexpr double RM_JOINT_MAX[6] = { M_PI,  1.25,  0.90,  2.80,  1.10,  M_PI};

// 电机映射参数：motor_angle = joint_sign * model_angle + joint_offset
//              model_angle = joint_sign * (motor_angle - joint_offset)
static double joint_sign[6] = {1.0, 1.0, 1.0, 1.0, 1.0, 1.0};
static double joint_offset[6] = {0.0, 0.0, 0.0, 0.0, 0.0, 0.0};
static double max_joint_step_rad = 0.08;  // 单帧最大允许步长（50 Hz 下约 4 rad/s）
static bool dry_run = false;              // true 时仅回传当前关节角，不主动驱动目标运动

float arm_motor_real[6] = {0.0f};         // 模型坐标系下的实际关节角（rad）
float arm_motor_target[6] = {0.0f};       // 模型坐标系下的最新目标角（rad）
float sent_model_target[6] = {0.0f};      // 经限幅与步长平滑后的下发目标角（模型系 rad）
bool has_first_feedback = false;
bool has_joint_command = false;

bool sucket_target = false;
bool lift_rise = false, lift_fall = false;
uint8_t auto_action_code = 0;
bool robotarm_ready = false;
uint8_t arm_alive_status = 0;

static float clamp_model_joint(int idx, double val)
{
    if (!std::isfinite(val)) {
        return sent_model_target[idx];
    }
    return static_cast<float>(std::max(RM_JOINT_MIN[idx], std::min(RM_JOINT_MAX[idx], val)));
}

void send_target_angle_to_motor()
{
    uint8_t tx_buf[33] = {0};
    tx_buf[0] = 0xAB;

    float motor_cmd[6] = {0.0f};
    for (int i = 0; i < 6; ++i) {
        const double desired = (dry_run || !has_joint_command)
            ? static_cast<double>(arm_motor_real[i])
            : static_cast<double>(clamp_model_joint(i, arm_motor_target[i]));

        // 单步变化量平滑限幅，防止上电瞬间或逆解跳变甩臂
        const double delta = desired - static_cast<double>(sent_model_target[i]);
        const double step = std::max(-max_joint_step_rad, std::min(max_joint_step_rad, delta));
        sent_model_target[i] = clamp_model_joint(i, static_cast<double>(sent_model_target[i]) + step);

        // 转换到下位机电机坐标系（考虑转向符号与零偏）
        motor_cmd[i] = static_cast<float>(joint_sign[i] * sent_model_target[i] + joint_offset[i]);
    }

    std::memcpy(tx_buf + 1, motor_cmd, 24);
    tx_buf[25] = static_cast<uint8_t>(
        (sucket_target ? 1u : 0u) |
        ((lift_rise ? 1u : 0u) << 1) |
        ((lift_fall ? 1u : 0u) << 2) |
        ((robotarm_ready ? 1u : 0u) << 4));
    tx_buf[26] = 0xff;
    if (now_fsm_state == "custom_control")
    {
        tx_buf[25] |= (0x01 << 3);
        tx_buf[26] = 0x00;
    }
    else if (now_fsm_state == "auto_perlace_1")
    {
        tx_buf[25] &= ~(0x01 << 3);
        tx_buf[26] = 0x01;
    }
    else if (now_fsm_state == "auto_perlace_2")
    {
        tx_buf[25] &= ~(0x01 << 3);
        tx_buf[26] = 0x02;
    }
    else if (now_fsm_state == "auto_takeout_1")
    {
        tx_buf[25] &= ~(0x01 << 3);
        tx_buf[26] = 0x03;
    }
    else if (now_fsm_state == "auto_takeout_2")
    {
        tx_buf[25] &= ~(0x01 << 3);
        tx_buf[26] = 0x04;
    }
    else if (now_fsm_state == "little_source_land")
    {
        tx_buf[25] &= ~(0x01 << 3);
        tx_buf[26] = 0x05;
    }
    else if (now_fsm_state == "big_source_land")
    {
        tx_buf[25] |= (0x01 << 3);
        tx_buf[26] = 0x07;
    }
    else if (now_fsm_state == "defend")
    {
        tx_buf[25] |= (0x01 << 3);
        tx_buf[26] = 0x08;
    }

    // tx_buf[27..30] 保留字节已清零（后续需要连续夹爪 float 可放入此处）
    const uint16_t data_CRC16 = Get_CRC16_Check_Sum(tx_buf, 31, 0xFFFF);
    tx_buf[31] = data_CRC16 & 0xFF;
    tx_buf[32] = (data_CRC16 >> 8) & 0xFF;
    serial.send(tx_buf, 33);
}

// 电机目标角度接收回调函数
void joint_command_callback(const engineer_msg::msg::JointCommand::SharedPtr msg)
{
    for (int i = 0; i < 6; i++) {
        if (std::isfinite(msg->position[i])) {
            arm_motor_target[i] = clamp_model_joint(i, msg->position[i]);
        }
    }
    has_joint_command = true;
}

// 机械臂自动动作接收回调函数
void auto_command_callback(const engineer_msg::msg::RobotArmState::SharedPtr msg)
{
    auto_action_code = msg->auto_action;
}

// 夹爪/吸盘目标状态接收回调函数
void sucket_command_callback(const engineer_msg::msg::SucketState::SharedPtr msg)
{
    sucket_target = msg->state;
}

// 升降状态接收回调函数
void lift_command_callback(const engineer_msg::msg::LiftState::SharedPtr msg)
{
    lift_rise = msg->rise;
    lift_fall = msg->fall;
}

void FSMState_Callback(rclcpp::Client<engineer_msg::srv::FSMState>::SharedFuture response)
{
    auto result = response.get();
    now_fsm_state = result->status_now;
}

int main(int argc, char** argv)
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<rclcpp::Node>("engineer_hw");

    // 可配置参数（上实车联调时无需改代码，直接通过 ROS2 参数调整零偏、转向与限速）
    const std::string serial_port = node->declare_parameter<std::string>("serial_port", "/dev/ttyEngineer");
    const auto sign_param = node->declare_parameter<std::vector<double>>(
        "joint_sign", std::vector<double>{1.0, 1.0, 1.0, 1.0, 1.0, 1.0});
    const auto offset_param = node->declare_parameter<std::vector<double>>(
        "joint_offset", std::vector<double>{0.0, 0.0, 0.0, 0.0, 0.0, 0.0});
    max_joint_step_rad = std::max(0.005, node->declare_parameter<double>("max_joint_step_rad", 0.08));
    dry_run = node->declare_parameter<bool>("dry_run", false);

    if (sign_param.size() == 6) {
        for (int i = 0; i < 6; ++i) {
            joint_sign[i] = (sign_param[i] < 0.0) ? -1.0 : 1.0;
        }
    }
    if (offset_param.size() == 6) {
        for (int i = 0; i < 6; ++i) {
            joint_offset[i] = offset_param[i];
        }
    }

    if (!serial.open(serial_port.c_str(), 115200, 0, 8, 1)) {
        RCLCPP_ERROR(node->get_logger(), "cannot open serial port: %s", serial_port.c_str());
    }

    auto joint_state_publisher = node->create_publisher<engineer_msg::msg::JointState>("joint_state", 10);
    auto robotarm_state_publisher = node->create_publisher<engineer_msg::msg::RobotArmState>("robotarm_state", 10);

    auto joint_command_subscriber = node->create_subscription<engineer_msg::msg::JointCommand>(
        "joint_command", 10, joint_command_callback);
    auto auto_command_subscriber = node->create_subscription<engineer_msg::msg::RobotArmState>(
        "auto_command", 10, auto_command_callback);
    auto sucket_command_subscriber = node->create_subscription<engineer_msg::msg::SucketState>(
        "sucket_command", 10, sucket_command_callback);
    auto lift_command_subscriber = node->create_subscription<engineer_msg::msg::LiftState>(
        "lift_command", 10, lift_command_callback);

    auto fsm_command_client = node->create_client<engineer_msg::srv::FSMCommand>("fsm_command");
    auto fsm_state_client = node->create_client<engineer_msg::srv::FSMState>("fsm_state");

    const int rx_buf_len = 33;
    uint8_t rx_buf[rx_buf_len];
    int rx_len = 0, rx_recv_len = 0;
    int crc_error_cnt = 0;
    uint8_t fsm_command = 0x00, pre_fsm_command = 0x00;

    while (rclcpp::ok())
    {
        auto start = time(NULL);
        auto now = time(NULL);
        auto diff = now - start;
        while (rclcpp::ok() && serial.receive(rx_buf, 1) == 0) {
            rclcpp::spin_some(node);
            now = time(NULL);
            diff = now - start;
            if (diff >= 2) {
                break;
            }
        }
        if (!rclcpp::ok()) {
            break;
        }
        if (diff >= 2) {
            RCLCPP_INFO(node->get_logger(), "No message in %ld s, try to reopen serial: %s",
                        static_cast<long>(diff), serial_port.c_str());
            if (!serial.open(serial_port.c_str(), 115200, 0, 8, 1)) {
                RCLCPP_ERROR(node->get_logger(), "cannot open serial port: %s", serial_port.c_str());
            }
            continue;
        }

        if (rx_buf[0] != 0xAC) {
            continue;
        }

        rx_recv_len = 1;
        auto frame_start = time(NULL);
        bool frame_timeout = false;
        while (rclcpp::ok() && rx_recv_len < rx_buf_len) {
            rx_len = serial.receive(rx_buf + rx_recv_len, rx_buf_len - rx_recv_len);
            if (rx_len > 0) {
                rx_recv_len += rx_len;
            } else if (time(NULL) - frame_start >= 1) {
                frame_timeout = true;
                break;
            }
        }
        if (!rclcpp::ok()) {
            break;
        }
        if (frame_timeout) {
            RCLCPP_WARN(node->get_logger(), "Incomplete 0xAC frame timeout, dropping packet");
            continue;
        }

        // 校验接收帧 CRC16（前 31 字节），丢弃错帧防止解析异常浮点数
        const uint16_t calc_crc16 = Get_CRC16_Check_Sum(rx_buf, 31, 0xFFFF);
        const uint16_t recv_crc16 = static_cast<uint16_t>((rx_buf[32] << 8) | rx_buf[31]);
        if (calc_crc16 != recv_crc16) {
            crc_error_cnt++;
            RCLCPP_WARN(node->get_logger(),
                        "0xAC CRC16 mismatch (cnt=%d, calc=0x%04X, recv=0x%04X), dropping packet",
                        crc_error_cnt, calc_crc16, recv_crc16);
            continue;
        }

        float raw_motor_angles[6];
        std::memcpy(raw_motor_angles, rx_buf + 1, 24);
        bool all_finite = true;
        for (int i = 0; i < 6; ++i) {
            if (!std::isfinite(raw_motor_angles[i])) {
                all_finite = false;
                break;
            }
        }
        if (!all_finite) {
            RCLCPP_WARN(node->get_logger(), "Non-finite joint angle in 0xAC packet, dropping");
            continue;
        }

        // 将下位机电机角转换回 RM_Arm 模型坐标系
        for (int i = 0; i < 6; ++i) {
            arm_motor_real[i] = static_cast<float>(joint_sign[i] * (raw_motor_angles[i] - joint_offset[i]));
        }

        // 首次收到有效反馈时，用当前实机位置初始化平滑发送起点，防止上电突跳
        if (!has_first_feedback) {
            for (int i = 0; i < 6; ++i) {
                sent_model_target[i] = clamp_model_joint(i, arm_motor_real[i]);
                if (!has_joint_command) {
                    arm_motor_target[i] = sent_model_target[i];
                }
            }
            has_first_feedback = true;
        }

        engineer_msg::msg::JointState joint_state_msg;
        joint_state_msg.header.stamp = rclcpp::Clock().now();
        joint_state_msg.header.frame_id = "rm_arm";

        float position_error = 0.0f;
        float position_alter = 0.0f;
        arm_alive_status = rx_buf[25] & 0x01;
        if (!arm_alive_status) {
            RCLCPP_WARN_THROTTLE(node->get_logger(), *node->get_clock(), 2000, "arm not alive!!");
        }

        for (int i = 0; i < 6; i++) {
            joint_state_msg.position[i] = arm_motor_real[i];
            const float err_tmp = arm_motor_target[i] - arm_motor_real[i];
            position_error += err_tmp * err_tmp;
            const float alter_tmp = arm_motor_target[i] - sent_model_target[i];
            position_alter += alter_tmp * alter_tmp;
        }

        joint_state_msg.lift_position = rx_buf[27];
        joint_state_publisher->publish(joint_state_msg);

        if (position_alter >= 0.2f || (!arm_alive_status)) {
            robotarm_ready = false;
        } else if (!robotarm_ready && (position_error <= 0.001f) && arm_alive_status) {
            robotarm_ready = true;
        }

        // 请求机械臂 FSM 切换服务
        fsm_command = rx_buf[26];
        auto fsm_command_request = std::make_shared<engineer_msg::srv::FSMCommand::Request>();
        auto fsm_state_request = std::make_shared<engineer_msg::srv::FSMState::Request>();

        if (!pre_fsm_command && !auto_action_code) {
            if (fsm_command == 0x01) {
                fsm_command_request->command = "auto_perlace_1";
                fsm_command_client->async_send_request(fsm_command_request);
            } else if (fsm_command == 0x02) {
                fsm_command_request->command = "auto_perlace_2";
                fsm_command_client->async_send_request(fsm_command_request);
            } else if (fsm_command == 0x03) {
                fsm_command_request->command = "auto_takeout_1";
                fsm_command_client->async_send_request(fsm_command_request);
            } else if (fsm_command == 0x04) {
                fsm_command_request->command = "auto_takeout_2";
                fsm_command_client->async_send_request(fsm_command_request);
            } else if (fsm_command == 0x05) {
                fsm_command_request->command = "little_source_land";
                fsm_command_client->async_send_request(fsm_command_request);
                RCLCPP_INFO(node->get_logger(), "change to little source");
            } else if (fsm_command == 0x07) {
                fsm_command_request->command = (now_fsm_state == "big_source_land")
                    ? "custom_control" : "big_source_land";
                fsm_command_client->async_send_request(fsm_command_request);
            }
        } else if (!pre_fsm_command && (auto_action_code == 0x05) && (fsm_command == 0x05)) {
            fsm_command_request->command = "little_source_land";
            fsm_command_client->async_send_request(fsm_command_request);
        }

        // defend 模式可以打断任何其他模式
        if (!pre_fsm_command && fsm_command == 0x08) {
            fsm_command_request->command = (now_fsm_state == "defend")
                ? "custom_control" : "defend";
            fsm_command_client->async_send_request(fsm_command_request);
        }

        pre_fsm_command = fsm_command;

        engineer_msg::msg::RobotArmState robotarm_state_msg;
        robotarm_state_msg.auto_action = fsm_command;
        robotarm_state_msg.auto_action_ready = robotarm_ready;
        robotarm_state_msg.robotarm_alive = (arm_alive_status != 0);
        robotarm_state_publisher->publish(robotarm_state_msg);

        fsm_state_request->get = "GET";
        fsm_state_client->async_send_request(fsm_state_request, FSMState_Callback);

        send_target_angle_to_motor();

        rclcpp::spin_some(node);
    }

    if (rclcpp::ok()) {
        rclcpp::shutdown();
    }
    return 0;
}
