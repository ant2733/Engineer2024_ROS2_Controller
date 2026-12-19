// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from engineer_msg:srv/FSMState.idl
// generated code does not contain a copyright notice

#ifndef ENGINEER_MSG__SRV__DETAIL__FSM_STATE__STRUCT_HPP_
#define ENGINEER_MSG__SRV__DETAIL__FSM_STATE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__engineer_msg__srv__FSMState_Request __attribute__((deprecated))
#else
# define DEPRECATED__engineer_msg__srv__FSMState_Request __declspec(deprecated)
#endif

namespace engineer_msg
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct FSMState_Request_
{
  using Type = FSMState_Request_<ContainerAllocator>;

  explicit FSMState_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->get = "";
    }
  }

  explicit FSMState_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : get(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->get = "";
    }
  }

  // field types and members
  using _get_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _get_type get;

  // setters for named parameter idiom
  Type & set__get(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->get = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    engineer_msg::srv::FSMState_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const engineer_msg::srv::FSMState_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<engineer_msg::srv::FSMState_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<engineer_msg::srv::FSMState_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      engineer_msg::srv::FSMState_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<engineer_msg::srv::FSMState_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      engineer_msg::srv::FSMState_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<engineer_msg::srv::FSMState_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<engineer_msg::srv::FSMState_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<engineer_msg::srv::FSMState_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__engineer_msg__srv__FSMState_Request
    std::shared_ptr<engineer_msg::srv::FSMState_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__engineer_msg__srv__FSMState_Request
    std::shared_ptr<engineer_msg::srv::FSMState_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const FSMState_Request_ & other) const
  {
    if (this->get != other.get) {
      return false;
    }
    return true;
  }
  bool operator!=(const FSMState_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct FSMState_Request_

// alias to use template instance with default allocator
using FSMState_Request =
  engineer_msg::srv::FSMState_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace engineer_msg


#ifndef _WIN32
# define DEPRECATED__engineer_msg__srv__FSMState_Response __attribute__((deprecated))
#else
# define DEPRECATED__engineer_msg__srv__FSMState_Response __declspec(deprecated)
#endif

namespace engineer_msg
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct FSMState_Response_
{
  using Type = FSMState_Response_<ContainerAllocator>;

  explicit FSMState_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status_now = "";
    }
  }

  explicit FSMState_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : status_now(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status_now = "";
    }
  }

  // field types and members
  using _status_now_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _status_now_type status_now;

  // setters for named parameter idiom
  Type & set__status_now(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->status_now = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    engineer_msg::srv::FSMState_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const engineer_msg::srv::FSMState_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<engineer_msg::srv::FSMState_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<engineer_msg::srv::FSMState_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      engineer_msg::srv::FSMState_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<engineer_msg::srv::FSMState_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      engineer_msg::srv::FSMState_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<engineer_msg::srv::FSMState_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<engineer_msg::srv::FSMState_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<engineer_msg::srv::FSMState_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__engineer_msg__srv__FSMState_Response
    std::shared_ptr<engineer_msg::srv::FSMState_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__engineer_msg__srv__FSMState_Response
    std::shared_ptr<engineer_msg::srv::FSMState_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const FSMState_Response_ & other) const
  {
    if (this->status_now != other.status_now) {
      return false;
    }
    return true;
  }
  bool operator!=(const FSMState_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct FSMState_Response_

// alias to use template instance with default allocator
using FSMState_Response =
  engineer_msg::srv::FSMState_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace engineer_msg

namespace engineer_msg
{

namespace srv
{

struct FSMState
{
  using Request = engineer_msg::srv::FSMState_Request;
  using Response = engineer_msg::srv::FSMState_Response;
};

}  // namespace srv

}  // namespace engineer_msg

#endif  // ENGINEER_MSG__SRV__DETAIL__FSM_STATE__STRUCT_HPP_
