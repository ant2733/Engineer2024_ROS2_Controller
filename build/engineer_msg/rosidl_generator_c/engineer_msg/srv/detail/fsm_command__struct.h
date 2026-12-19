// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from engineer_msg:srv/FSMCommand.idl
// generated code does not contain a copyright notice

#ifndef ENGINEER_MSG__SRV__DETAIL__FSM_COMMAND__STRUCT_H_
#define ENGINEER_MSG__SRV__DETAIL__FSM_COMMAND__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'command'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/FSMCommand in the package engineer_msg.
typedef struct engineer_msg__srv__FSMCommand_Request
{
  rosidl_runtime_c__String command;
} engineer_msg__srv__FSMCommand_Request;

// Struct for a sequence of engineer_msg__srv__FSMCommand_Request.
typedef struct engineer_msg__srv__FSMCommand_Request__Sequence
{
  engineer_msg__srv__FSMCommand_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} engineer_msg__srv__FSMCommand_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'reason'
// Member 'status_now'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in srv/FSMCommand in the package engineer_msg.
typedef struct engineer_msg__srv__FSMCommand_Response
{
  bool is_successful;
  rosidl_runtime_c__String reason;
  rosidl_runtime_c__String status_now;
} engineer_msg__srv__FSMCommand_Response;

// Struct for a sequence of engineer_msg__srv__FSMCommand_Response.
typedef struct engineer_msg__srv__FSMCommand_Response__Sequence
{
  engineer_msg__srv__FSMCommand_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} engineer_msg__srv__FSMCommand_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ENGINEER_MSG__SRV__DETAIL__FSM_COMMAND__STRUCT_H_
