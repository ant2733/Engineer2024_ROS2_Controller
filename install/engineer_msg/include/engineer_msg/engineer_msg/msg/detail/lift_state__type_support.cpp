// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from engineer_msg:msg/LiftState.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "engineer_msg/msg/detail/lift_state__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace engineer_msg
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void LiftState_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) engineer_msg::msg::LiftState(_init);
}

void LiftState_fini_function(void * message_memory)
{
  auto typed_message = static_cast<engineer_msg::msg::LiftState *>(message_memory);
  typed_message->~LiftState();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember LiftState_message_member_array[2] = {
  {
    "rise",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(engineer_msg::msg::LiftState, rise),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "fall",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(engineer_msg::msg::LiftState, fall),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers LiftState_message_members = {
  "engineer_msg::msg",  // message namespace
  "LiftState",  // message name
  2,  // number of fields
  sizeof(engineer_msg::msg::LiftState),
  LiftState_message_member_array,  // message members
  LiftState_init_function,  // function to initialize message memory (memory has to be allocated)
  LiftState_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t LiftState_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &LiftState_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace engineer_msg


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<engineer_msg::msg::LiftState>()
{
  return &::engineer_msg::msg::rosidl_typesupport_introspection_cpp::LiftState_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, engineer_msg, msg, LiftState)() {
  return &::engineer_msg::msg::rosidl_typesupport_introspection_cpp::LiftState_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
