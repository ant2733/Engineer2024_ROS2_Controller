// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from engineer_msg:msg/LiftState.idl
// generated code does not contain a copyright notice

#ifndef ENGINEER_MSG__MSG__DETAIL__LIFT_STATE__BUILDER_HPP_
#define ENGINEER_MSG__MSG__DETAIL__LIFT_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "engineer_msg/msg/detail/lift_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace engineer_msg
{

namespace msg
{

namespace builder
{

class Init_LiftState_fall
{
public:
  explicit Init_LiftState_fall(::engineer_msg::msg::LiftState & msg)
  : msg_(msg)
  {}
  ::engineer_msg::msg::LiftState fall(::engineer_msg::msg::LiftState::_fall_type arg)
  {
    msg_.fall = std::move(arg);
    return std::move(msg_);
  }

private:
  ::engineer_msg::msg::LiftState msg_;
};

class Init_LiftState_rise
{
public:
  Init_LiftState_rise()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LiftState_fall rise(::engineer_msg::msg::LiftState::_rise_type arg)
  {
    msg_.rise = std::move(arg);
    return Init_LiftState_fall(msg_);
  }

private:
  ::engineer_msg::msg::LiftState msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::engineer_msg::msg::LiftState>()
{
  return engineer_msg::msg::builder::Init_LiftState_rise();
}

}  // namespace engineer_msg

#endif  // ENGINEER_MSG__MSG__DETAIL__LIFT_STATE__BUILDER_HPP_
