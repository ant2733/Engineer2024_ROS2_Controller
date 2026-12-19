// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from engineer_msg:srv/FSMCommand.idl
// generated code does not contain a copyright notice

#ifndef ENGINEER_MSG__SRV__DETAIL__FSM_COMMAND__BUILDER_HPP_
#define ENGINEER_MSG__SRV__DETAIL__FSM_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "engineer_msg/srv/detail/fsm_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace engineer_msg
{

namespace srv
{

namespace builder
{

class Init_FSMCommand_Request_command
{
public:
  Init_FSMCommand_Request_command()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::engineer_msg::srv::FSMCommand_Request command(::engineer_msg::srv::FSMCommand_Request::_command_type arg)
  {
    msg_.command = std::move(arg);
    return std::move(msg_);
  }

private:
  ::engineer_msg::srv::FSMCommand_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::engineer_msg::srv::FSMCommand_Request>()
{
  return engineer_msg::srv::builder::Init_FSMCommand_Request_command();
}

}  // namespace engineer_msg


namespace engineer_msg
{

namespace srv
{

namespace builder
{

class Init_FSMCommand_Response_status_now
{
public:
  explicit Init_FSMCommand_Response_status_now(::engineer_msg::srv::FSMCommand_Response & msg)
  : msg_(msg)
  {}
  ::engineer_msg::srv::FSMCommand_Response status_now(::engineer_msg::srv::FSMCommand_Response::_status_now_type arg)
  {
    msg_.status_now = std::move(arg);
    return std::move(msg_);
  }

private:
  ::engineer_msg::srv::FSMCommand_Response msg_;
};

class Init_FSMCommand_Response_reason
{
public:
  explicit Init_FSMCommand_Response_reason(::engineer_msg::srv::FSMCommand_Response & msg)
  : msg_(msg)
  {}
  Init_FSMCommand_Response_status_now reason(::engineer_msg::srv::FSMCommand_Response::_reason_type arg)
  {
    msg_.reason = std::move(arg);
    return Init_FSMCommand_Response_status_now(msg_);
  }

private:
  ::engineer_msg::srv::FSMCommand_Response msg_;
};

class Init_FSMCommand_Response_is_successful
{
public:
  Init_FSMCommand_Response_is_successful()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FSMCommand_Response_reason is_successful(::engineer_msg::srv::FSMCommand_Response::_is_successful_type arg)
  {
    msg_.is_successful = std::move(arg);
    return Init_FSMCommand_Response_reason(msg_);
  }

private:
  ::engineer_msg::srv::FSMCommand_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::engineer_msg::srv::FSMCommand_Response>()
{
  return engineer_msg::srv::builder::Init_FSMCommand_Response_is_successful();
}

}  // namespace engineer_msg

#endif  // ENGINEER_MSG__SRV__DETAIL__FSM_COMMAND__BUILDER_HPP_
