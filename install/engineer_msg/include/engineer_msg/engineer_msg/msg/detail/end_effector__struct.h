// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from engineer_msg:msg/EndEffector.idl
// generated code does not contain a copyright notice

#ifndef ENGINEER_MSG__MSG__DETAIL__END_EFFECTOR__STRUCT_H_
#define ENGINEER_MSG__MSG__DETAIL__END_EFFECTOR__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/EndEffector in the package engineer_msg.
/**
  * x, y, z, roll, pitch, yaw
 */
typedef struct engineer_msg__msg__EndEffector
{
  double position[3];
  double orientation[3];
} engineer_msg__msg__EndEffector;

// Struct for a sequence of engineer_msg__msg__EndEffector.
typedef struct engineer_msg__msg__EndEffector__Sequence
{
  engineer_msg__msg__EndEffector * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} engineer_msg__msg__EndEffector__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ENGINEER_MSG__MSG__DETAIL__END_EFFECTOR__STRUCT_H_
