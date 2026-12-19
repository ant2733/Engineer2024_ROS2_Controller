// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from engineer_msg:msg/SucketState.idl
// generated code does not contain a copyright notice

#ifndef ENGINEER_MSG__MSG__DETAIL__SUCKET_STATE__TRAITS_HPP_
#define ENGINEER_MSG__MSG__DETAIL__SUCKET_STATE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "engineer_msg/msg/detail/sucket_state__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace engineer_msg
{

namespace msg
{

inline void to_flow_style_yaml(
  const SucketState & msg,
  std::ostream & out)
{
  out << "{";
  // member: state
  {
    out << "state: ";
    rosidl_generator_traits::value_to_yaml(msg.state, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SucketState & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "state: ";
    rosidl_generator_traits::value_to_yaml(msg.state, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SucketState & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace engineer_msg

namespace rosidl_generator_traits
{

[[deprecated("use engineer_msg::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const engineer_msg::msg::SucketState & msg,
  std::ostream & out, size_t indentation = 0)
{
  engineer_msg::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use engineer_msg::msg::to_yaml() instead")]]
inline std::string to_yaml(const engineer_msg::msg::SucketState & msg)
{
  return engineer_msg::msg::to_yaml(msg);
}

template<>
inline const char * data_type<engineer_msg::msg::SucketState>()
{
  return "engineer_msg::msg::SucketState";
}

template<>
inline const char * name<engineer_msg::msg::SucketState>()
{
  return "engineer_msg/msg/SucketState";
}

template<>
struct has_fixed_size<engineer_msg::msg::SucketState>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<engineer_msg::msg::SucketState>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<engineer_msg::msg::SucketState>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ENGINEER_MSG__MSG__DETAIL__SUCKET_STATE__TRAITS_HPP_
