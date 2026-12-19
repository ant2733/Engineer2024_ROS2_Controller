// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from engineer_msg:msg/JointCommand.idl
// generated code does not contain a copyright notice

#ifndef ENGINEER_MSG__MSG__DETAIL__JOINT_COMMAND__STRUCT_H_
#define ENGINEER_MSG__MSG__DETAIL__JOINT_COMMAND__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/JointCommand in the package engineer_msg.
/**
  * The target position of six joints of the robot
 */
typedef struct engineer_msg__msg__JointCommand
{
  double position[6];
  /// The target velocity of six joints of the robot
  double velocity[6];
  /// The target torque of six joints of the robot
  double torque[6];
} engineer_msg__msg__JointCommand;

// Struct for a sequence of engineer_msg__msg__JointCommand.
typedef struct engineer_msg__msg__JointCommand__Sequence
{
  engineer_msg__msg__JointCommand * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} engineer_msg__msg__JointCommand__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ENGINEER_MSG__MSG__DETAIL__JOINT_COMMAND__STRUCT_H_
