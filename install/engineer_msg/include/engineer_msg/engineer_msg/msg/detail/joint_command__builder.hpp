// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from engineer_msg:msg/JointCommand.idl
// generated code does not contain a copyright notice

#ifndef ENGINEER_MSG__MSG__DETAIL__JOINT_COMMAND__BUILDER_HPP_
#define ENGINEER_MSG__MSG__DETAIL__JOINT_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "engineer_msg/msg/detail/joint_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace engineer_msg
{

namespace msg
{

namespace builder
{

class Init_JointCommand_torque
{
public:
  explicit Init_JointCommand_torque(::engineer_msg::msg::JointCommand & msg)
  : msg_(msg)
  {}
  ::engineer_msg::msg::JointCommand torque(::engineer_msg::msg::JointCommand::_torque_type arg)
  {
    msg_.torque = std::move(arg);
    return std::move(msg_);
  }

private:
  ::engineer_msg::msg::JointCommand msg_;
};

class Init_JointCommand_velocity
{
public:
  explicit Init_JointCommand_velocity(::engineer_msg::msg::JointCommand & msg)
  : msg_(msg)
  {}
  Init_JointCommand_torque velocity(::engineer_msg::msg::JointCommand::_velocity_type arg)
  {
    msg_.velocity = std::move(arg);
    return Init_JointCommand_torque(msg_);
  }

private:
  ::engineer_msg::msg::JointCommand msg_;
};

class Init_JointCommand_position
{
public:
  Init_JointCommand_position()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_JointCommand_velocity position(::engineer_msg::msg::JointCommand::_position_type arg)
  {
    msg_.position = std::move(arg);
    return Init_JointCommand_velocity(msg_);
  }

private:
  ::engineer_msg::msg::JointCommand msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::engineer_msg::msg::JointCommand>()
{
  return engineer_msg::msg::builder::Init_JointCommand_position();
}

}  // namespace engineer_msg

#endif  // ENGINEER_MSG__MSG__DETAIL__JOINT_COMMAND__BUILDER_HPP_
