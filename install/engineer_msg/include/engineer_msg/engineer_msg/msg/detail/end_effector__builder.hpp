// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from engineer_msg:msg/EndEffector.idl
// generated code does not contain a copyright notice

#ifndef ENGINEER_MSG__MSG__DETAIL__END_EFFECTOR__BUILDER_HPP_
#define ENGINEER_MSG__MSG__DETAIL__END_EFFECTOR__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "engineer_msg/msg/detail/end_effector__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace engineer_msg
{

namespace msg
{

namespace builder
{

class Init_EndEffector_orientation
{
public:
  explicit Init_EndEffector_orientation(::engineer_msg::msg::EndEffector & msg)
  : msg_(msg)
  {}
  ::engineer_msg::msg::EndEffector orientation(::engineer_msg::msg::EndEffector::_orientation_type arg)
  {
    msg_.orientation = std::move(arg);
    return std::move(msg_);
  }

private:
  ::engineer_msg::msg::EndEffector msg_;
};

class Init_EndEffector_position
{
public:
  Init_EndEffector_position()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_EndEffector_orientation position(::engineer_msg::msg::EndEffector::_position_type arg)
  {
    msg_.position = std::move(arg);
    return Init_EndEffector_orientation(msg_);
  }

private:
  ::engineer_msg::msg::EndEffector msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::engineer_msg::msg::EndEffector>()
{
  return engineer_msg::msg::builder::Init_EndEffector_position();
}

}  // namespace engineer_msg

#endif  // ENGINEER_MSG__MSG__DETAIL__END_EFFECTOR__BUILDER_HPP_
