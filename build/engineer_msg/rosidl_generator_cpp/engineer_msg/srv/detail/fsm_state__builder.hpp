// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from engineer_msg:srv/FSMState.idl
// generated code does not contain a copyright notice

#ifndef ENGINEER_MSG__SRV__DETAIL__FSM_STATE__BUILDER_HPP_
#define ENGINEER_MSG__SRV__DETAIL__FSM_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "engineer_msg/srv/detail/fsm_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace engineer_msg
{

namespace srv
{

namespace builder
{

class Init_FSMState_Request_get
{
public:
  Init_FSMState_Request_get()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::engineer_msg::srv::FSMState_Request get(::engineer_msg::srv::FSMState_Request::_get_type arg)
  {
    msg_.get = std::move(arg);
    return std::move(msg_);
  }

private:
  ::engineer_msg::srv::FSMState_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::engineer_msg::srv::FSMState_Request>()
{
  return engineer_msg::srv::builder::Init_FSMState_Request_get();
}

}  // namespace engineer_msg


namespace engineer_msg
{

namespace srv
{

namespace builder
{

class Init_FSMState_Response_status_now
{
public:
  Init_FSMState_Response_status_now()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::engineer_msg::srv::FSMState_Response status_now(::engineer_msg::srv::FSMState_Response::_status_now_type arg)
  {
    msg_.status_now = std::move(arg);
    return std::move(msg_);
  }

private:
  ::engineer_msg::srv::FSMState_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::engineer_msg::srv::FSMState_Response>()
{
  return engineer_msg::srv::builder::Init_FSMState_Response_status_now();
}

}  // namespace engineer_msg

#endif  // ENGINEER_MSG__SRV__DETAIL__FSM_STATE__BUILDER_HPP_
