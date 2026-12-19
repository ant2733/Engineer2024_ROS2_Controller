// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from engineer_msg:msg/RobotArmState.idl
// generated code does not contain a copyright notice

#ifndef ENGINEER_MSG__MSG__DETAIL__ROBOT_ARM_STATE__FUNCTIONS_H_
#define ENGINEER_MSG__MSG__DETAIL__ROBOT_ARM_STATE__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "engineer_msg/msg/rosidl_generator_c__visibility_control.h"

#include "engineer_msg/msg/detail/robot_arm_state__struct.h"

/// Initialize msg/RobotArmState message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * engineer_msg__msg__RobotArmState
 * )) before or use
 * engineer_msg__msg__RobotArmState__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
bool
engineer_msg__msg__RobotArmState__init(engineer_msg__msg__RobotArmState * msg);

/// Finalize msg/RobotArmState message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
void
engineer_msg__msg__RobotArmState__fini(engineer_msg__msg__RobotArmState * msg);

/// Create msg/RobotArmState message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * engineer_msg__msg__RobotArmState__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
engineer_msg__msg__RobotArmState *
engineer_msg__msg__RobotArmState__create();

/// Destroy msg/RobotArmState message.
/**
 * It calls
 * engineer_msg__msg__RobotArmState__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
void
engineer_msg__msg__RobotArmState__destroy(engineer_msg__msg__RobotArmState * msg);

/// Check for msg/RobotArmState message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
bool
engineer_msg__msg__RobotArmState__are_equal(const engineer_msg__msg__RobotArmState * lhs, const engineer_msg__msg__RobotArmState * rhs);

/// Copy a msg/RobotArmState message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
bool
engineer_msg__msg__RobotArmState__copy(
  const engineer_msg__msg__RobotArmState * input,
  engineer_msg__msg__RobotArmState * output);

/// Initialize array of msg/RobotArmState messages.
/**
 * It allocates the memory for the number of elements and calls
 * engineer_msg__msg__RobotArmState__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
bool
engineer_msg__msg__RobotArmState__Sequence__init(engineer_msg__msg__RobotArmState__Sequence * array, size_t size);

/// Finalize array of msg/RobotArmState messages.
/**
 * It calls
 * engineer_msg__msg__RobotArmState__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
void
engineer_msg__msg__RobotArmState__Sequence__fini(engineer_msg__msg__RobotArmState__Sequence * array);

/// Create array of msg/RobotArmState messages.
/**
 * It allocates the memory for the array and calls
 * engineer_msg__msg__RobotArmState__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
engineer_msg__msg__RobotArmState__Sequence *
engineer_msg__msg__RobotArmState__Sequence__create(size_t size);

/// Destroy array of msg/RobotArmState messages.
/**
 * It calls
 * engineer_msg__msg__RobotArmState__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
void
engineer_msg__msg__RobotArmState__Sequence__destroy(engineer_msg__msg__RobotArmState__Sequence * array);

/// Check for msg/RobotArmState message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
bool
engineer_msg__msg__RobotArmState__Sequence__are_equal(const engineer_msg__msg__RobotArmState__Sequence * lhs, const engineer_msg__msg__RobotArmState__Sequence * rhs);

/// Copy an array of msg/RobotArmState messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
bool
engineer_msg__msg__RobotArmState__Sequence__copy(
  const engineer_msg__msg__RobotArmState__Sequence * input,
  engineer_msg__msg__RobotArmState__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // ENGINEER_MSG__MSG__DETAIL__ROBOT_ARM_STATE__FUNCTIONS_H_
