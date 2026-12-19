// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from engineer_msg:srv/FSMCommand.idl
// generated code does not contain a copyright notice

#ifndef ENGINEER_MSG__SRV__DETAIL__FSM_COMMAND__TRAITS_HPP_
#define ENGINEER_MSG__SRV__DETAIL__FSM_COMMAND__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "engineer_msg/srv/detail/fsm_command__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace engineer_msg
{

namespace srv
{

inline void to_flow_style_yaml(
  const FSMCommand_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: command
  {
    out << "command: ";
    rosidl_generator_traits::value_to_yaml(msg.command, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const FSMCommand_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: command
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "command: ";
    rosidl_generator_traits::value_to_yaml(msg.command, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const FSMCommand_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace engineer_msg

namespace rosidl_generator_traits
{

[[deprecated("use engineer_msg::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const engineer_msg::srv::FSMCommand_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  engineer_msg::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use engineer_msg::srv::to_yaml() instead")]]
inline std::string to_yaml(const engineer_msg::srv::FSMCommand_Request & msg)
{
  return engineer_msg::srv::to_yaml(msg);
}

template<>
inline const char * data_type<engineer_msg::srv::FSMCommand_Request>()
{
  return "engineer_msg::srv::FSMCommand_Request";
}

template<>
inline const char * name<engineer_msg::srv::FSMCommand_Request>()
{
  return "engineer_msg/srv/FSMCommand_Request";
}

template<>
struct has_fixed_size<engineer_msg::srv::FSMCommand_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<engineer_msg::srv::FSMCommand_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<engineer_msg::srv::FSMCommand_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace engineer_msg
{

namespace srv
{

inline void to_flow_style_yaml(
  const FSMCommand_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: is_successful
  {
    out << "is_successful: ";
    rosidl_generator_traits::value_to_yaml(msg.is_successful, out);
    out << ", ";
  }

  // member: reason
  {
    out << "reason: ";
    rosidl_generator_traits::value_to_yaml(msg.reason, out);
    out << ", ";
  }

  // member: status_now
  {
    out << "status_now: ";
    rosidl_generator_traits::value_to_yaml(msg.status_now, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const FSMCommand_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: is_successful
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "is_successful: ";
    rosidl_generator_traits::value_to_yaml(msg.is_successful, out);
    out << "\n";
  }

  // member: reason
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "reason: ";
    rosidl_generator_traits::value_to_yaml(msg.reason, out);
    out << "\n";
  }

  // member: status_now
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "status_now: ";
    rosidl_generator_traits::value_to_yaml(msg.status_now, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const FSMCommand_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace engineer_msg

namespace rosidl_generator_traits
{

[[deprecated("use engineer_msg::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const engineer_msg::srv::FSMCommand_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  engineer_msg::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use engineer_msg::srv::to_yaml() instead")]]
inline std::string to_yaml(const engineer_msg::srv::FSMCommand_Response & msg)
{
  return engineer_msg::srv::to_yaml(msg);
}

template<>
inline const char * data_type<engineer_msg::srv::FSMCommand_Response>()
{
  return "engineer_msg::srv::FSMCommand_Response";
}

template<>
inline const char * name<engineer_msg::srv::FSMCommand_Response>()
{
  return "engineer_msg/srv/FSMCommand_Response";
}

template<>
struct has_fixed_size<engineer_msg::srv::FSMCommand_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<engineer_msg::srv::FSMCommand_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<engineer_msg::srv::FSMCommand_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<engineer_msg::srv::FSMCommand>()
{
  return "engineer_msg::srv::FSMCommand";
}

template<>
inline const char * name<engineer_msg::srv::FSMCommand>()
{
  return "engineer_msg/srv/FSMCommand";
}

template<>
struct has_fixed_size<engineer_msg::srv::FSMCommand>
  : std::integral_constant<
    bool,
    has_fixed_size<engineer_msg::srv::FSMCommand_Request>::value &&
    has_fixed_size<engineer_msg::srv::FSMCommand_Response>::value
  >
{
};

template<>
struct has_bounded_size<engineer_msg::srv::FSMCommand>
  : std::integral_constant<
    bool,
    has_bounded_size<engineer_msg::srv::FSMCommand_Request>::value &&
    has_bounded_size<engineer_msg::srv::FSMCommand_Response>::value
  >
{
};

template<>
struct is_service<engineer_msg::srv::FSMCommand>
  : std::true_type
{
};

template<>
struct is_service_request<engineer_msg::srv::FSMCommand_Request>
  : std::true_type
{
};

template<>
struct is_service_response<engineer_msg::srv::FSMCommand_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // ENGINEER_MSG__SRV__DETAIL__FSM_COMMAND__TRAITS_HPP_
