// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from engineer_msg:msg/LiftState.idl
// generated code does not contain a copyright notice

#ifndef ENGINEER_MSG__MSG__DETAIL__LIFT_STATE__STRUCT_HPP_
#define ENGINEER_MSG__MSG__DETAIL__LIFT_STATE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__engineer_msg__msg__LiftState __attribute__((deprecated))
#else
# define DEPRECATED__engineer_msg__msg__LiftState __declspec(deprecated)
#endif

namespace engineer_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct LiftState_
{
  using Type = LiftState_<ContainerAllocator>;

  explicit LiftState_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->rise = false;
      this->fall = false;
    }
  }

  explicit LiftState_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->rise = false;
      this->fall = false;
    }
  }

  // field types and members
  using _rise_type =
    bool;
  _rise_type rise;
  using _fall_type =
    bool;
  _fall_type fall;

  // setters for named parameter idiom
  Type & set__rise(
    const bool & _arg)
  {
    this->rise = _arg;
    return *this;
  }
  Type & set__fall(
    const bool & _arg)
  {
    this->fall = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    engineer_msg::msg::LiftState_<ContainerAllocator> *;
  using ConstRawPtr =
    const engineer_msg::msg::LiftState_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<engineer_msg::msg::LiftState_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<engineer_msg::msg::LiftState_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      engineer_msg::msg::LiftState_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<engineer_msg::msg::LiftState_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      engineer_msg::msg::LiftState_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<engineer_msg::msg::LiftState_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<engineer_msg::msg::LiftState_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<engineer_msg::msg::LiftState_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__engineer_msg__msg__LiftState
    std::shared_ptr<engineer_msg::msg::LiftState_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__engineer_msg__msg__LiftState
    std::shared_ptr<engineer_msg::msg::LiftState_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LiftState_ & other) const
  {
    if (this->rise != other.rise) {
      return false;
    }
    if (this->fall != other.fall) {
      return false;
    }
    return true;
  }
  bool operator!=(const LiftState_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LiftState_

// alias to use template instance with default allocator
using LiftState =
  engineer_msg::msg::LiftState_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace engineer_msg

#endif  // ENGINEER_MSG__MSG__DETAIL__LIFT_STATE__STRUCT_HPP_
