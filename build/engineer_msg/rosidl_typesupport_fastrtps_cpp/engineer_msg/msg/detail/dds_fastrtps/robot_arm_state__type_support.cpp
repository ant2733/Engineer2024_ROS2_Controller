// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from engineer_msg:msg/RobotArmState.idl
// generated code does not contain a copyright notice
#include "engineer_msg/msg/detail/robot_arm_state__rosidl_typesupport_fastrtps_cpp.hpp"
#include "engineer_msg/msg/detail/robot_arm_state__struct.hpp"

#include <limits>
#include <stdexcept>
#include <string>
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_fastrtps_cpp/identifier.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_fastrtps_cpp/wstring_conversion.hpp"
#include "fastcdr/Cdr.h"


// forward declaration of message dependencies and their conversion functions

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
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: auto_action
  cdr << ros_message.auto_action;
  // Member: auto_action_ready
  cdr << (ros_message.auto_action_ready ? true : false);
  // Member: robotarm_alive
  cdr << (ros_message.robotarm_alive ? true : false);
  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_engineer_msg
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  engineer_msg::msg::RobotArmState & ros_message)
{
  // Member: auto_action
  cdr >> ros_message.auto_action;

  // Member: auto_action_ready
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.auto_action_ready = tmp ? true : false;
  }

  // Member: robotarm_alive
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.robotarm_alive = tmp ? true : false;
  }

  return true;
}  // NOLINT(readability/fn_size)

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_engineer_msg
get_serialized_size(
  const engineer_msg::msg::RobotArmState & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: auto_action
  {
    size_t item_size = sizeof(ros_message.auto_action);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: auto_action_ready
  {
    size_t item_size = sizeof(ros_message.auto_action_ready);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: robotarm_alive
  {
    size_t item_size = sizeof(ros_message.robotarm_alive);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_engineer_msg
max_serialized_size_RobotArmState(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;


  // Member: auto_action
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: auto_action_ready
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: robotarm_alive
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = engineer_msg::msg::RobotArmState;
    is_plain =
      (
      offsetof(DataType, robotarm_alive) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static bool _RobotArmState__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const engineer_msg::msg::RobotArmState *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _RobotArmState__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<engineer_msg::msg::RobotArmState *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _RobotArmState__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const engineer_msg::msg::RobotArmState *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _RobotArmState__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_RobotArmState(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

static message_type_support_callbacks_t _RobotArmState__callbacks = {
  "engineer_msg::msg",
  "RobotArmState",
  _RobotArmState__cdr_serialize,
  _RobotArmState__cdr_deserialize,
  _RobotArmState__get_serialized_size,
  _RobotArmState__max_serialized_size
};

static rosidl_message_type_support_t _RobotArmState__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_RobotArmState__callbacks,
  get_message_typesupport_handle_function,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace engineer_msg

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_engineer_msg
const rosidl_message_type_support_t *
get_message_type_support_handle<engineer_msg::msg::RobotArmState>()
{
  return &engineer_msg::msg::typesupport_fastrtps_cpp::_RobotArmState__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, engineer_msg, msg, RobotArmState)() {
  return &engineer_msg::msg::typesupport_fastrtps_cpp::_RobotArmState__handle;
}

#ifdef __cplusplus
}
#endif
