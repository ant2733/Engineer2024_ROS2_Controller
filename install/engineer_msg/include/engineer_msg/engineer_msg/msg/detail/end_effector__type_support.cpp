// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from engineer_msg:msg/EndEffector.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "engineer_msg/msg/detail/end_effector__struct.hpp"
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

void EndEffector_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) engineer_msg::msg::EndEffector(_init);
}

void EndEffector_fini_function(void * message_memory)
{
  auto typed_message = static_cast<engineer_msg::msg::EndEffector *>(message_memory);
  typed_message->~EndEffector();
}

size_t size_function__EndEffector__position(const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * get_const_function__EndEffector__position(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<double, 3> *>(untyped_member);
  return &member[index];
}

void * get_function__EndEffector__position(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<double, 3> *>(untyped_member);
  return &member[index];
}

void fetch_function__EndEffector__position(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const double *>(
    get_const_function__EndEffector__position(untyped_member, index));
  auto & value = *reinterpret_cast<double *>(untyped_value);
  value = item;
}

void assign_function__EndEffector__position(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<double *>(
    get_function__EndEffector__position(untyped_member, index));
  const auto & value = *reinterpret_cast<const double *>(untyped_value);
  item = value;
}

size_t size_function__EndEffector__orientation(const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * get_const_function__EndEffector__orientation(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<double, 3> *>(untyped_member);
  return &member[index];
}

void * get_function__EndEffector__orientation(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<double, 3> *>(untyped_member);
  return &member[index];
}

void fetch_function__EndEffector__orientation(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const double *>(
    get_const_function__EndEffector__orientation(untyped_member, index));
  auto & value = *reinterpret_cast<double *>(untyped_value);
  value = item;
}

void assign_function__EndEffector__orientation(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<double *>(
    get_function__EndEffector__orientation(untyped_member, index));
  const auto & value = *reinterpret_cast<const double *>(untyped_value);
  item = value;
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember EndEffector_message_member_array[2] = {
  {
    "position",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(engineer_msg::msg::EndEffector, position),  // bytes offset in struct
    nullptr,  // default value
    size_function__EndEffector__position,  // size() function pointer
    get_const_function__EndEffector__position,  // get_const(index) function pointer
    get_function__EndEffector__position,  // get(index) function pointer
    fetch_function__EndEffector__position,  // fetch(index, &value) function pointer
    assign_function__EndEffector__position,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "orientation",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(engineer_msg::msg::EndEffector, orientation),  // bytes offset in struct
    nullptr,  // default value
    size_function__EndEffector__orientation,  // size() function pointer
    get_const_function__EndEffector__orientation,  // get_const(index) function pointer
    get_function__EndEffector__orientation,  // get(index) function pointer
    fetch_function__EndEffector__orientation,  // fetch(index, &value) function pointer
    assign_function__EndEffector__orientation,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers EndEffector_message_members = {
  "engineer_msg::msg",  // message namespace
  "EndEffector",  // message name
  2,  // number of fields
  sizeof(engineer_msg::msg::EndEffector),
  EndEffector_message_member_array,  // message members
  EndEffector_init_function,  // function to initialize message memory (memory has to be allocated)
  EndEffector_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t EndEffector_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &EndEffector_message_members,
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
get_message_type_support_handle<engineer_msg::msg::EndEffector>()
{
  return &::engineer_msg::msg::rosidl_typesupport_introspection_cpp::EndEffector_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, engineer_msg, msg, EndEffector)() {
  return &::engineer_msg::msg::rosidl_typesupport_introspection_cpp::EndEffector_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
