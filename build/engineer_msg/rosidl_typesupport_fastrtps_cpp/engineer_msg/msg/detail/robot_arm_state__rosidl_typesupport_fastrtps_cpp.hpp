// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__rosidl_typesupport_fastrtps_cpp.hpp.em
// with input from engineer_msg:msg/RobotArmState.idl
// generated code does not contain a copyright notice

#ifndef ENGINEER_MSG__MSG__DETAIL__ROBOT_ARM_STATE__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
#define ENGINEER_MSG__MSG__DETAIL__ROBOT_ARM_STATE__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_

#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "engineer_msg/msg/rosidl_typesupport_fastrtps_cpp__visibility_control.h"
#include "engineer_msg/msg/detail/robot_arm_state__struct.hpp"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

#include "fastcdr/Cdr.h"

namespace engineer_msg
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_engineer_msg
cdr_serialize(
  const engineer_msg::msg::RobotArmState & ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_engineer_msg
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  engineer_msg::msg::RobotArmState & ros_message);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_engineer_msg
get_serialized_size(
  const engineer_msg::msg::RobotArmState & ros_message,
  size_t current_alignment);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_engineer_msg
max_serialized_size_RobotArmState(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace engineer_msg

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_engineer_msg
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, engineer_msg, msg, RobotArmState)();

#ifdef __cplusplus
}
#endif

#endif  // ENGINEER_MSG__MSG__DETAIL__ROBOT_ARM_STATE__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
