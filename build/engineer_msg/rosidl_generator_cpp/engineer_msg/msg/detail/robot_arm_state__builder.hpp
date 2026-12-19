// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from engineer_msg:msg/RobotArmState.idl
// generated code does not contain a copyright notice

#ifndef ENGINEER_MSG__MSG__DETAIL__ROBOT_ARM_STATE__BUILDER_HPP_
#define ENGINEER_MSG__MSG__DETAIL__ROBOT_ARM_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "engineer_msg/msg/detail/robot_arm_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace engineer_msg
{

namespace msg
{

namespace builder
{

class Init_RobotArmState_robotarm_alive
{
public:
  explicit Init_RobotArmState_robotarm_alive(::engineer_msg::msg::RobotArmState & msg)
  : msg_(msg)
  {}
  ::engineer_msg::msg::RobotArmState robotarm_alive(::engineer_msg::msg::RobotArmState::_robotarm_alive_type arg)
  {
    msg_.robotarm_alive = std::move(arg);
    return std::move(msg_);
  }

private:
  ::engineer_msg::msg::RobotArmState msg_;
};

class Init_RobotArmState_auto_action_ready
{
public:
  explicit Init_RobotArmState_auto_action_ready(::engineer_msg::msg::RobotArmState & msg)
  : msg_(msg)
  {}
  Init_RobotArmState_robotarm_alive auto_action_ready(::engineer_msg::msg::RobotArmState::_auto_action_ready_type arg)
  {
    msg_.auto_action_ready = std::move(arg);
    return Init_RobotArmState_robotarm_alive(msg_);
  }

private:
  ::engineer_msg::msg::RobotArmState msg_;
};

class Init_RobotArmState_auto_action
{
public:
  Init_RobotArmState_auto_action()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RobotArmState_auto_action_ready auto_action(::engineer_msg::msg::RobotArmState::_auto_action_type arg)
  {
    msg_.auto_action = std::move(arg);
    return Init_RobotArmState_auto_action_ready(msg_);
  }

private:
  ::engineer_msg::msg::RobotArmState msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::engineer_msg::msg::RobotArmState>()
{
  return engineer_msg::msg::builder::Init_RobotArmState_auto_action();
}

}  // namespace engineer_msg

#endif  // ENGINEER_MSG__MSG__DETAIL__ROBOT_ARM_STATE__BUILDER_HPP_
