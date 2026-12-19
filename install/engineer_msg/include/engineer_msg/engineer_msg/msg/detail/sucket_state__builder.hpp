// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from engineer_msg:msg/SucketState.idl
// generated code does not contain a copyright notice

#ifndef ENGINEER_MSG__MSG__DETAIL__SUCKET_STATE__BUILDER_HPP_
#define ENGINEER_MSG__MSG__DETAIL__SUCKET_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "engineer_msg/msg/detail/sucket_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace engineer_msg
{

namespace msg
{

namespace builder
{

class Init_SucketState_state
{
public:
  Init_SucketState_state()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::engineer_msg::msg::SucketState state(::engineer_msg::msg::SucketState::_state_type arg)
  {
    msg_.state = std::move(arg);
    return std::move(msg_);
  }

private:
  ::engineer_msg::msg::SucketState msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::engineer_msg::msg::SucketState>()
{
  return engineer_msg::msg::builder::Init_SucketState_state();
}

}  // namespace engineer_msg

#endif  // ENGINEER_MSG__MSG__DETAIL__SUCKET_STATE__BUILDER_HPP_
