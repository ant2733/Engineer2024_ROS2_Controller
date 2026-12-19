// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from engineer_msg:msg/JointState.idl
// generated code does not contain a copyright notice

#ifndef ENGINEER_MSG__MSG__DETAIL__JOINT_STATE__STRUCT_HPP_
#define ENGINEER_MSG__MSG__DETAIL__JOINT_STATE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__engineer_msg__msg__JointState __attribute__((deprecated))
#else
# define DEPRECATED__engineer_msg__msg__JointState __declspec(deprecated)
#endif

namespace engineer_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct JointState_
{
  using Type = JointState_<ContainerAllocator>;

  explicit JointState_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      std::fill<typename std::array<double, 6>::iterator, double>(this->position.begin(), this->position.end(), 0.0);
      std::fill<typename std::array<double, 6>::iterator, double>(this->velocity.begin(), this->velocity.end(), 0.0);
      std::fill<typename std::array<double, 6>::iterator, double>(this->torque.begin(), this->torque.end(), 0.0);
      std::fill<typename std::array<double, 6>::iterator, double>(this->temperature.begin(), this->temperature.end(), 0.0);
      this->lift_position = 0;
    }
  }

  explicit JointState_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    position(_alloc),
    velocity(_alloc),
    torque(_alloc),
    temperature(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      std::fill<typename std::array<double, 6>::iterator, double>(this->position.begin(), this->position.end(), 0.0);
      std::fill<typename std::array<double, 6>::iterator, double>(this->velocity.begin(), this->velocity.end(), 0.0);
      std::fill<typename std::array<double, 6>::iterator, double>(this->torque.begin(), this->torque.end(), 0.0);
      std::fill<typename std::array<double, 6>::iterator, double>(this->temperature.begin(), this->temperature.end(), 0.0);
      this->lift_position = 0;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _position_type =
    std::array<double, 6>;
  _position_type position;
  using _velocity_type =
    std::array<double, 6>;
  _velocity_type velocity;
  using _torque_type =
    std::array<double, 6>;
  _torque_type torque;
  using _temperature_type =
    std::array<double, 6>;
  _temperature_type temperature;
  using _lift_position_type =
    uint8_t;
  _lift_position_type lift_position;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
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
  Type & set__temperature(
    const std::array<double, 6> & _arg)
  {
    this->temperature = _arg;
    return *this;
  }
  Type & set__lift_position(
    const uint8_t & _arg)
  {
    this->lift_position = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    engineer_msg::msg::JointState_<ContainerAllocator> *;
  using ConstRawPtr =
    const engineer_msg::msg::JointState_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<engineer_msg::msg::JointState_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<engineer_msg::msg::JointState_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      engineer_msg::msg::JointState_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<engineer_msg::msg::JointState_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      engineer_msg::msg::JointState_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<engineer_msg::msg::JointState_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<engineer_msg::msg::JointState_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<engineer_msg::msg::JointState_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__engineer_msg__msg__JointState
    std::shared_ptr<engineer_msg::msg::JointState_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__engineer_msg__msg__JointState
    std::shared_ptr<engineer_msg::msg::JointState_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const JointState_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->position != other.position) {
      return false;
    }
    if (this->velocity != other.velocity) {
      return false;
    }
    if (this->torque != other.torque) {
      return false;
    }
    if (this->temperature != other.temperature) {
      return false;
    }
    if (this->lift_position != other.lift_position) {
      return false;
    }
    return true;
  }
  bool operator!=(const JointState_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct JointState_

// alias to use template instance with default allocator
using JointState =
  engineer_msg::msg::JointState_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace engineer_msg

#endif  // ENGINEER_MSG__MSG__DETAIL__JOINT_STATE__STRUCT_HPP_
