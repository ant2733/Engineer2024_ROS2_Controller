#include "Serial.h"
#include "rclcpp/rclcpp.hpp"
#include <cmath>
#include <cstring>
#include <string>
#include <vector>
#include "engineer_msg/msg/end_effector.hpp"
#include "engineer_msg/msg/sucket_state.hpp"
#include "engineer_msg/msg/lift_state.hpp"
#include "CRC.h"
#include "time.h"

static WzSerialPort serial;

float xyzrpy_customctrl[6];
float xyzrpy_arm[6];

int main(int argc, char** argv)
{
    rclcpp::init(argc, argv);
    auto node = std::make_shared<rclcpp::Node>("customctrl_serial_communication");

    // 可配置参数：默认将自定义控制器零点映射到 RM_Arm 正装零位 TCP，等待实机标定缩放与偏置
    const std::string serial_port = node->declare_parameter<std::string>("serial_port", "/dev/ttyPL2302");
    const auto scale_xyz = node->declare_parameter<std::vector<double>>(
        "scale_xyz", std::vector<double>{1.0, 1.0, 1.0});
    const auto offset_xyz = node->declare_parameter<std::vector<double>>(
        "offset_xyz", std::vector<double>{0.6638, -0.0038, 0.1632});
    const auto offset_rpy = node->declare_parameter<std::vector<double>>(
        "offset_rpy", std::vector<double>{2.0917, 0.4345, 1.8078});

    double sx = (scale_xyz.size() == 3) ? scale_xyz[0] : 1.0;
    double sy = (scale_xyz.size() == 3) ? scale_xyz[1] : 1.0;
    double sz = (scale_xyz.size() == 3) ? scale_xyz[2] : 1.0;
    double ox = (offset_xyz.size() == 3) ? offset_xyz[0] : 0.6638;
    double oy = (offset_xyz.size() == 3) ? offset_xyz[1] : -0.0038;
    double oz = (offset_xyz.size() == 3) ? offset_xyz[2] : 0.1632;
    double oroll = (offset_rpy.size() == 3) ? offset_rpy[0] : 2.0917;
    double opitch = (offset_rpy.size() == 3) ? offset_rpy[1] : 0.4345;
    double oyaw = (offset_rpy.size() == 3) ? offset_rpy[2] : 1.8078;

    if (!serial.open(serial_port.c_str(), 115200, 0, 8, 1)) {
        RCLCPP_ERROR(node->get_logger(), "cannot open serial port: %s", serial_port.c_str());
    }

    auto target_end_effector_publisher = node->create_publisher<engineer_msg::msg::EndEffector>(
        "target_end_effector", 10);
    auto sucket_state_publisher = node->create_publisher<engineer_msg::msg::SucketState>(
        "customctrl_sucket_state", 10);
    auto lift_state_publisher = node->create_publisher<engineer_msg::msg::LiftState>(
        "customctrl_lift_state", 10);

    const int rx_buf_len = 39;
    uint8_t rx_buf[rx_buf_len];
    int rx_len = 0, rx_recv_len = 0;
    int error_cnt = 0;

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

        if (rx_buf[0] != 0xA5) {
            continue;
        }

        // 接收帧头剩余 4 字节（data_length[2], seq[1], CRC8[1]）
        rx_recv_len = 1;
        auto frame_start = time(NULL);
        bool timeout = false;
        while (rclcpp::ok() && rx_recv_len < 5) {
            rx_len = serial.receive(rx_buf + rx_recv_len, 5 - rx_recv_len);
            if (rx_len > 0) {
                rx_recv_len += rx_len;
            } else if (time(NULL) - frame_start >= 1) {
                timeout = true;
                break;
            }
        }
        if (!rclcpp::ok()) {
            break;
        }
        if (timeout) {
            continue;
        }

        // 帧头 CRC8 校验
        const uint8_t header_CRC8 = Get_CRC8_Check_Sum(rx_buf, 4, 0xFF);
        if (header_CRC8 != rx_buf[4]) {
            error_cnt++;
            RCLCPP_WARN(node->get_logger(), "header_CRC8 error (cnt=%d, calc=0x%02X, recv=0x%02X)",
                        error_cnt, header_CRC8, rx_buf[4]);
            continue;
        }

        // 检查整包长度，防止错帧导致 rx_buf 栈溢出
        const uint16_t data_len = static_cast<uint16_t>((rx_buf[2] << 8) | rx_buf[1]);
        const uint16_t pack_len = static_cast<uint16_t>(data_len + 9);
        if (pack_len != rx_buf_len) {
            RCLCPP_WARN(node->get_logger(), "Unexpected pack_len=%u (expected %d), dropping", pack_len, rx_buf_len);
            continue;
        }

        rx_recv_len = 5;
        while (rclcpp::ok() && rx_recv_len < pack_len) {
            rx_len = serial.receive(rx_buf + rx_recv_len, pack_len - rx_recv_len);
            if (rx_len > 0) {
                rx_recv_len += rx_len;
            } else if (time(NULL) - frame_start >= 1) {
                timeout = true;
                break;
            }
        }
        if (!rclcpp::ok()) {
            break;
        }
        if (timeout) {
            continue;
        }

        // 判断命令码 0x0302
        const uint16_t cmd_id = static_cast<uint16_t>((rx_buf[6] << 8) | rx_buf[5]);
        if (cmd_id != 0x0302) {
            continue;
        }

        // 整包 CRC16 校验（前 37 字节）
        const uint16_t data_CRC16 = Get_CRC16_Check_Sum(rx_buf, 37, 0xFFFF);
        const uint16_t data_CRC16_recv = static_cast<uint16_t>((rx_buf[38] << 8) | rx_buf[37]);
        if (data_CRC16 != data_CRC16_recv) {
            error_cnt++;
            RCLCPP_WARN(node->get_logger(), "data_CRC16 error (cnt=%d, calc=0x%04X, recv=0x%04X)",
                        error_cnt, data_CRC16, data_CRC16_recv);
            continue;
        }

        std::memcpy(xyzrpy_customctrl, rx_buf + 7, 24);
        bool all_finite = true;
        for (int i = 0; i < 6; ++i) {
            if (!std::isfinite(xyzrpy_customctrl[i])) {
                all_finite = false;
                break;
            }
        }
        if (!all_finite) {
            continue;
        }

        xyzrpy_arm[0] = static_cast<float>(xyzrpy_customctrl[0] * sx + ox);
        xyzrpy_arm[1] = static_cast<float>(xyzrpy_customctrl[1] * sy + oy);
        xyzrpy_arm[2] = static_cast<float>(xyzrpy_customctrl[2] * sz + oz);
        xyzrpy_arm[3] = static_cast<float>(xyzrpy_customctrl[3] + oroll);
        xyzrpy_arm[4] = static_cast<float>(xyzrpy_customctrl[4] + opitch);
        xyzrpy_arm[5] = static_cast<float>(xyzrpy_customctrl[5] + oyaw);

        engineer_msg::msg::EndEffector end_effector;
        end_effector.position[0] = xyzrpy_arm[0];
        end_effector.position[1] = xyzrpy_arm[1];
        end_effector.position[2] = xyzrpy_arm[2];
        end_effector.orientation[0] = xyzrpy_arm[3];
        end_effector.orientation[1] = xyzrpy_arm[4];
        end_effector.orientation[2] = xyzrpy_arm[5];
        target_end_effector_publisher->publish(end_effector);

        engineer_msg::msg::SucketState sucket_state;
        sucket_state.state = ((rx_buf[31] & 0x01) != 0);
        sucket_state_publisher->publish(sucket_state);

        engineer_msg::msg::LiftState lift_state;
        lift_state.rise = ((rx_buf[31] & (0x01 << 1)) != 0);
        lift_state.fall = ((rx_buf[31] & (0x01 << 2)) != 0);
        lift_state_publisher->publish(lift_state);

        rclcpp::spin_some(node);
    }

    if (rclcpp::ok()) {
        rclcpp::shutdown();
    }
    return 0;
}
