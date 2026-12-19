// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from engineer_msg:srv/FSMCommand.idl
// generated code does not contain a copyright notice

#ifndef ENGINEER_MSG__SRV__DETAIL__FSM_COMMAND__FUNCTIONS_H_
#define ENGINEER_MSG__SRV__DETAIL__FSM_COMMAND__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "engineer_msg/msg/rosidl_generator_c__visibility_control.h"

#include "engineer_msg/srv/detail/fsm_command__struct.h"

/// Initialize srv/FSMCommand message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * engineer_msg__srv__FSMCommand_Request
 * )) before or use
 * engineer_msg__srv__FSMCommand_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
bool
engineer_msg__srv__FSMCommand_Request__init(engineer_msg__srv__FSMCommand_Request * msg);

/// Finalize srv/FSMCommand message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
void
engineer_msg__srv__FSMCommand_Request__fini(engineer_msg__srv__FSMCommand_Request * msg);

/// Create srv/FSMCommand message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * engineer_msg__srv__FSMCommand_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
engineer_msg__srv__FSMCommand_Request *
engineer_msg__srv__FSMCommand_Request__create();

/// Destroy srv/FSMCommand message.
/**
 * It calls
 * engineer_msg__srv__FSMCommand_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
void
engineer_msg__srv__FSMCommand_Request__destroy(engineer_msg__srv__FSMCommand_Request * msg);

/// Check for srv/FSMCommand message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
bool
engineer_msg__srv__FSMCommand_Request__are_equal(const engineer_msg__srv__FSMCommand_Request * lhs, const engineer_msg__srv__FSMCommand_Request * rhs);

/// Copy a srv/FSMCommand message.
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
engineer_msg__srv__FSMCommand_Request__copy(
  const engineer_msg__srv__FSMCommand_Request * input,
  engineer_msg__srv__FSMCommand_Request * output);

/// Initialize array of srv/FSMCommand messages.
/**
 * It allocates the memory for the number of elements and calls
 * engineer_msg__srv__FSMCommand_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
bool
engineer_msg__srv__FSMCommand_Request__Sequence__init(engineer_msg__srv__FSMCommand_Request__Sequence * array, size_t size);

/// Finalize array of srv/FSMCommand messages.
/**
 * It calls
 * engineer_msg__srv__FSMCommand_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
void
engineer_msg__srv__FSMCommand_Request__Sequence__fini(engineer_msg__srv__FSMCommand_Request__Sequence * array);

/// Create array of srv/FSMCommand messages.
/**
 * It allocates the memory for the array and calls
 * engineer_msg__srv__FSMCommand_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
engineer_msg__srv__FSMCommand_Request__Sequence *
engineer_msg__srv__FSMCommand_Request__Sequence__create(size_t size);

/// Destroy array of srv/FSMCommand messages.
/**
 * It calls
 * engineer_msg__srv__FSMCommand_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
void
engineer_msg__srv__FSMCommand_Request__Sequence__destroy(engineer_msg__srv__FSMCommand_Request__Sequence * array);

/// Check for srv/FSMCommand message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
bool
engineer_msg__srv__FSMCommand_Request__Sequence__are_equal(const engineer_msg__srv__FSMCommand_Request__Sequence * lhs, const engineer_msg__srv__FSMCommand_Request__Sequence * rhs);

/// Copy an array of srv/FSMCommand messages.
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
engineer_msg__srv__FSMCommand_Request__Sequence__copy(
  const engineer_msg__srv__FSMCommand_Request__Sequence * input,
  engineer_msg__srv__FSMCommand_Request__Sequence * output);

/// Initialize srv/FSMCommand message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * engineer_msg__srv__FSMCommand_Response
 * )) before or use
 * engineer_msg__srv__FSMCommand_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
bool
engineer_msg__srv__FSMCommand_Response__init(engineer_msg__srv__FSMCommand_Response * msg);

/// Finalize srv/FSMCommand message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
void
engineer_msg__srv__FSMCommand_Response__fini(engineer_msg__srv__FSMCommand_Response * msg);

/// Create srv/FSMCommand message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * engineer_msg__srv__FSMCommand_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
engineer_msg__srv__FSMCommand_Response *
engineer_msg__srv__FSMCommand_Response__create();

/// Destroy srv/FSMCommand message.
/**
 * It calls
 * engineer_msg__srv__FSMCommand_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
void
engineer_msg__srv__FSMCommand_Response__destroy(engineer_msg__srv__FSMCommand_Response * msg);

/// Check for srv/FSMCommand message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
bool
engineer_msg__srv__FSMCommand_Response__are_equal(const engineer_msg__srv__FSMCommand_Response * lhs, const engineer_msg__srv__FSMCommand_Response * rhs);

/// Copy a srv/FSMCommand message.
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
engineer_msg__srv__FSMCommand_Response__copy(
  const engineer_msg__srv__FSMCommand_Response * input,
  engineer_msg__srv__FSMCommand_Response * output);

/// Initialize array of srv/FSMCommand messages.
/**
 * It allocates the memory for the number of elements and calls
 * engineer_msg__srv__FSMCommand_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
bool
engineer_msg__srv__FSMCommand_Response__Sequence__init(engineer_msg__srv__FSMCommand_Response__Sequence * array, size_t size);

/// Finalize array of srv/FSMCommand messages.
/**
 * It calls
 * engineer_msg__srv__FSMCommand_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
void
engineer_msg__srv__FSMCommand_Response__Sequence__fini(engineer_msg__srv__FSMCommand_Response__Sequence * array);

/// Create array of srv/FSMCommand messages.
/**
 * It allocates the memory for the array and calls
 * engineer_msg__srv__FSMCommand_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
engineer_msg__srv__FSMCommand_Response__Sequence *
engineer_msg__srv__FSMCommand_Response__Sequence__create(size_t size);

/// Destroy array of srv/FSMCommand messages.
/**
 * It calls
 * engineer_msg__srv__FSMCommand_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
void
engineer_msg__srv__FSMCommand_Response__Sequence__destroy(engineer_msg__srv__FSMCommand_Response__Sequence * array);

/// Check for srv/FSMCommand message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_engineer_msg
bool
engineer_msg__srv__FSMCommand_Response__Sequence__are_equal(const engineer_msg__srv__FSMCommand_Response__Sequence * lhs, const engineer_msg__srv__FSMCommand_Response__Sequence * rhs);

/// Copy an array of srv/FSMCommand messages.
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
engineer_msg__srv__FSMCommand_Response__Sequence__copy(
  const engineer_msg__srv__FSMCommand_Response__Sequence * input,
  engineer_msg__srv__FSMCommand_Response__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // ENGINEER_MSG__SRV__DETAIL__FSM_COMMAND__FUNCTIONS_H_
