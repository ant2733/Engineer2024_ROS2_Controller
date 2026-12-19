// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from engineer_msg:msg/RobotArmState.idl
// generated code does not contain a copyright notice

#ifndef ENGINEER_MSG__MSG__DETAIL__ROBOT_ARM_STATE__STRUCT_HPP_
#define ENGINEER_MSG__MSG__DETAIL__ROBOT_ARM_STATE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__engineer_msg__msg__RobotArmState __attribute__((deprecated))
#else
# define DEPRECATED__engineer_msg__msg__RobotArmState __declspec(deprecated)
#endif

namespace engineer_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct RobotArmState_
{
  using Type = RobotArmState_<ContainerAllocator>;

  explicit RobotArmState_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->auto_action = 0;
      this->auto_action_ready = false;
      this->robotarm_alive = false;
    }
  }

  explicit RobotArmState_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->auto_action = 0;
      this->auto_action_ready = false;
      this->robotarm_alive = false;
    }
  }

  // field types and members
  using _auto_action_type =
    uint8_t;
  _auto_action_type auto_action;
  using _auto_action_ready_type =
    bool;
  _auto_action_ready_type auto_action_ready;
  using _robotarm_alive_type =
    bool;
  _robotarm_alive_type robotarm_alive;

  // setters for named parameter idiom
  Type & set__auto_action(
    const uint8_t & _arg)
  {
    this->auto_action = _arg;
    return *this;
  }
  Type & set__auto_action_ready(
    const bool & _arg)
  {
    this->auto_action_ready = _arg;
    return *this;
  }
  Type & set__robotarm_alive(
    const bool & _arg)
  {
    this->robotarm_alive = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    engineer_msg::msg::RobotArmState_<ContainerAllocator> *;
  using ConstRawPtr =
    const engineer_msg::msg::RobotArmState_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<engineer_msg::msg::RobotArmState_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<engineer_msg::msg::RobotArmState_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      engineer_msg::msg::RobotArmState_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<engineer_msg::msg::RobotArmState_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      engineer_msg::msg::RobotArmState_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<engineer_msg::msg::RobotArmState_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<engineer_msg::msg::RobotArmState_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<engineer_msg::msg::RobotArmState_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__engineer_msg__msg__RobotArmState
    std::shared_ptr<engineer_msg::msg::RobotArmState_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__engineer_msg__msg__RobotArmState
    std::shared_ptr<engineer_msg::msg::RobotArmState_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RobotArmState_ & other) const
  {
    if (this->auto_action != other.auto_action) {
      return false;
    }
    if (this->auto_action_ready != other.auto_action_ready) {
      return false;
    }
    if (this->robotarm_alive != other.robotarm_alive) {
      return false;
    }
    return true;
  }
  bool operator!=(const RobotArmState_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RobotArmState_

// alias to use template instance with default allocator
using RobotArmState =
  engineer_msg::msg::RobotArmState_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace engineer_msg

#endif  // ENGINEER_MSG__MSG__DETAIL__ROBOT_ARM_STATE__STRUCT_HPP_
