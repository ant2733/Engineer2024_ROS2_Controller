// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from engineer_msg:msg/JointCommand.idl
// generated code does not contain a copyright notice

#ifndef ENGINEER_MSG__MSG__DETAIL__JOINT_COMMAND__STRUCT_HPP_
#define ENGINEER_MSG__MSG__DETAIL__JOINT_COMMAND__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__engineer_msg__msg__JointCommand __attribute__((deprecated))
#else
# define DEPRECATED__engineer_msg__msg__JointCommand __declspec(deprecated)
#endif

namespace engineer_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct JointCommand_
{
  using Type = JointCommand_<ContainerAllocator>;

  explicit JointCommand_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      std::fill<typename std::array<double, 6>::iterator, double>(this->position.begin(), this->position.end(), 0.0);
      std::fill<typename std::array<double, 6>::iterator, double>(this->velocity.begin(), this->velocity.end(), 0.0);
      std::fill<typename std::array<double, 6>::iterator, double>(this->torque.begin(), this->torque.end(), 0.0);
    }
  }

  explicit JointCommand_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : position(_alloc),
    velocity(_alloc),
    torque(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      std::fill<typename std::array<double, 6>::iterator, double>(this->position.begin(), this->position.end(), 0.0);
      std::fill<typename std::array<double, 6>::iterator, double>(this->velocity.begin(), this->velocity.end(), 0.0);
      std::fill<typename std::array<double, 6>::iterator, double>(this->torque.begin(), this->torque.end(), 0.0);
    }
  }

  // field types and members
  using _position_type =
    std::array<double, 6>;
  _position_type position;
  using _velocity_type =
    std::array<double, 6>;
  _velocity_type velocity;
  using _torque_type =
    std::array<double, 6>;
  _torque_type torque;

  // setters for named parameter idiom
  Type & set__position(
    const std::array<double, 6> & _arg)
  {
    this->position = _arg;
    return *this;
  }
  Type & set__velocity(
    const std::array<double, 6> & _arg)
  {
    this->velocity = _arg;
    return *this;
  }
  Type & set__torque(
    const std::array<double, 6> & _arg)
  {
    this->torque = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    engineer_msg::msg::JointCommand_<ContainerAllocator> *;
  using ConstRawPtr =
    const engineer_msg::msg::JointCommand_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<engineer_msg::msg::JointCommand_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<engineer_msg::msg::JointCommand_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      engineer_msg::msg::JointCommand_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<engineer_msg::msg::JointCommand_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      engineer_msg::msg::JointCommand_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<engineer_msg::msg::JointCommand_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<engineer_msg::msg::JointCommand_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<engineer_msg::msg::JointCommand_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__engineer_msg__msg__JointCommand
    std::shared_ptr<engineer_msg::msg::JointCommand_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__engineer_msg__msg__JointCommand
    std::shared_ptr<engineer_msg::msg::JointCommand_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const JointCommand_ & other) const
  {
    if (this->position != other.position) {
      return false;
    }
    if (this->velocity != other.velocity) {
      return false;
    }
    if (this->torque != other.torque) {
      return false;
    }
    return true;
  }
  bool operator!=(const JointCommand_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct JointCommand_

// alias to use template instance with default allocator
using JointCommand =
  engineer_msg::msg::JointCommand_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace engineer_msg

#endif  // ENGINEER_MSG__MSG__DETAIL__JOINT_COMMAND__STRUCT_HPP_
