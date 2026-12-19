// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from engineer_msg:msg/EndEffector.idl
// generated code does not contain a copyright notice

#ifndef ENGINEER_MSG__MSG__DETAIL__END_EFFECTOR__STRUCT_HPP_
#define ENGINEER_MSG__MSG__DETAIL__END_EFFECTOR__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__engineer_msg__msg__EndEffector __attribute__((deprecated))
#else
# define DEPRECATED__engineer_msg__msg__EndEffector __declspec(deprecated)
#endif

namespace engineer_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct EndEffector_
{
  using Type = EndEffector_<ContainerAllocator>;

  explicit EndEffector_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      std::fill<typename std::array<double, 3>::iterator, double>(this->position.begin(), this->position.end(), 0.0);
      std::fill<typename std::array<double, 3>::iterator, double>(this->orientation.begin(), this->orientation.end(), 0.0);
    }
  }

  explicit EndEffector_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : position(_alloc),
    orientation(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      std::fill<typename std::array<double, 3>::iterator, double>(this->position.begin(), this->position.end(), 0.0);
      std::fill<typename std::array<double, 3>::iterator, double>(this->orientation.begin(), this->orientation.end(), 0.0);
    }
  }

  // field types and members
  using _position_type =
    std::array<double, 3>;
  _position_type position;
  using _orientation_type =
    std::array<double, 3>;
  _orientation_type orientation;

  // setters for named parameter idiom
  Type & set__position(
    const std::array<double, 3> & _arg)
  {
    this->position = _arg;
    return *this;
  }
  Type & set__orientation(
    const std::array<double, 3> & _arg)
  {
    this->orientation = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    engineer_msg::msg::EndEffector_<ContainerAllocator> *;
  using ConstRawPtr =
    const engineer_msg::msg::EndEffector_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<engineer_msg::msg::EndEffector_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<engineer_msg::msg::EndEffector_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      engineer_msg::msg::EndEffector_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<engineer_msg::msg::EndEffector_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      engineer_msg::msg::EndEffector_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<engineer_msg::msg::EndEffector_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<engineer_msg::msg::EndEffector_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<engineer_msg::msg::EndEffector_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__engineer_msg__msg__EndEffector
    std::shared_ptr<engineer_msg::msg::EndEffector_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__engineer_msg__msg__EndEffector
    std::shared_ptr<engineer_msg::msg::EndEffector_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const EndEffector_ & other) const
  {
    if (this->position != other.position) {
      return false;
    }
    if (this->orientation != other.orientation) {
      return false;
    }
    return true;
  }
  bool operator!=(const EndEffector_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct EndEffector_

// alias to use template instance with default allocator
using EndEffector =
  engineer_msg::msg::EndEffector_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace engineer_msg

#endif  // ENGINEER_MSG__MSG__DETAIL__END_EFFECTOR__STRUCT_HPP_
