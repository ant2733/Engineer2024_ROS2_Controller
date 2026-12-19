// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from engineer_msg:msg/LiftState.idl
// generated code does not contain a copyright notice

#ifndef ENGINEER_MSG__MSG__DETAIL__LIFT_STATE__STRUCT_H_
#define ENGINEER_MSG__MSG__DETAIL__LIFT_STATE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/LiftState in the package engineer_msg.
typedef struct engineer_msg__msg__LiftState
{
  bool rise;
  bool fall;
} engineer_msg__msg__LiftState;

// Struct for a sequence of engineer_msg__msg__LiftState.
typedef struct engineer_msg__msg__LiftState__Sequence
{
  engineer_msg__msg__LiftState * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} engineer_msg__msg__LiftState__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ENGINEER_MSG__MSG__DETAIL__LIFT_STATE__STRUCT_H_
