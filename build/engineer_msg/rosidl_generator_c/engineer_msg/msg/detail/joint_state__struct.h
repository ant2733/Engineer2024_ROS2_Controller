// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from engineer_msg:msg/JointState.idl
// generated code does not contain a copyright notice

#ifndef ENGINEER_MSG__MSG__DETAIL__JOINT_STATE__STRUCT_H_
#define ENGINEER_MSG__MSG__DETAIL__JOINT_STATE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"

/// Struct defined in msg/JointState in the package engineer_msg.
typedef struct engineer_msg__msg__JointState
{
  std_msgs__msg__Header header;
  /// The position of six joints of the robot
  double position[6];
  /// The velocity of six joints of the robot
  double velocity[6];
  /// The torque of six joints of the robot
  double torque[6];
  /// The temperature of six joints of the robot
  double temperature[6];
  /// The position of lift
  uint8_t lift_position;
} engineer_msg__msg__JointState;

// Struct for a sequence of engineer_msg__msg__JointState.
typedef struct engineer_msg__msg__JointState__Sequence
{
  engineer_msg__msg__JointState * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} engineer_msg__msg__JointState__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ENGINEER_MSG__MSG__DETAIL__JOINT_STATE__STRUCT_H_
