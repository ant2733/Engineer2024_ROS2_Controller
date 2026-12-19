// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from engineer_msg:msg/JointState.idl
// generated code does not contain a copyright notice

#ifndef ENGINEER_MSG__MSG__DETAIL__JOINT_STATE__BUILDER_HPP_
#define ENGINEER_MSG__MSG__DETAIL__JOINT_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "engineer_msg/msg/detail/joint_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace engineer_msg
{

namespace msg
{

namespace builder
{

class Init_JointState_lift_position
{
public:
  explicit Init_JointState_lift_position(::engineer_msg::msg::JointState & msg)
  : msg_(msg)
  {}
  ::engineer_msg::msg::JointState lift_position(::engineer_msg::msg::JointState::_lift_position_type arg)
  {
    msg_.lift_position = std::move(arg);
    return std::move(msg_);
  }

private:
  ::engineer_msg::msg::JointState msg_;
};

class Init_JointState_temperature
{
public:
  explicit Init_JointState_temperature(::engineer_msg::msg::JointState & msg)
  : msg_(msg)
  {}
  Init_JointState_lift_position temperature(::engineer_msg::msg::JointState::_temperature_type arg)
  {
    msg_.temperature = std::move(arg);
    return Init_JointState_lift_position(msg_);
  }

private:
  ::engineer_msg::msg::JointState msg_;
};

class Init_JointState_torque
{
public:
  explicit Init_JointState_torque(::engineer_msg::msg::JointState & msg)
  : msg_(msg)
  {}
  Init_JointState_temperature torque(::engineer_msg::msg::JointState::_torque_type arg)
  {
    msg_.torque = std::move(arg);
    return Init_JointState_temperature(msg_);
  }

private:
  ::engineer_msg::msg::JointState msg_;
};

class Init_JointState_velocity
{
public:
  explicit Init_JointState_velocity(::engineer_msg::msg::JointState & msg)
  : msg_(msg)
  {}
  Init_JointState_torque velocity(::engineer_msg::msg::JointState::_velocity_type arg)
  {
    msg_.velocity = std::move(arg);
    return Init_JointState_torque(msg_);
  }

private:
  ::engineer_msg::msg::JointState msg_;
};

class Init_JointState_position
{
public:
  explicit Init_JointState_position(::engineer_msg::msg::JointState & msg)
  : msg_(msg)
  {}
  Init_JointState_velocity position(::engineer_msg::msg::JointState::_position_type arg)
  {
    msg_.position = std::move(arg);
    return Init_JointState_velocity(msg_);
  }

private:
  ::engineer_msg::msg::JointState msg_;
};

class Init_JointState_header
{
public:
  Init_JointState_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_JointState_position header(::engineer_msg::msg::JointState::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_JointState_position(msg_);
  }

private:
  ::engineer_msg::msg::JointState msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::engineer_msg::msg::JointState>()
{
  return engineer_msg::msg::builder::Init_JointState_header();
}

}  // namespace engineer_msg

#endif  // ENGINEER_MSG__MSG__DETAIL__JOINT_STATE__BUILDER_HPP_
