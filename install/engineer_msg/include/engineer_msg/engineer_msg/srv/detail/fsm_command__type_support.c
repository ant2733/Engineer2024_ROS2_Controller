// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from engineer_msg:srv/FSMCommand.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "engineer_msg/srv/detail/fsm_command__rosidl_typesupport_introspection_c.h"
#include "engineer_msg/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "engineer_msg/srv/detail/fsm_command__functions.h"
#include "engineer_msg/srv/detail/fsm_command__struct.h"


// Include directives for member types
// Member `command`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void engineer_msg__srv__FSMCommand_Request__rosidl_typesupport_introspection_c__FSMCommand_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  engineer_msg__srv__FSMCommand_Request__init(message_memory);
}

void engineer_msg__srv__FSMCommand_Request__rosidl_typesupport_introspection_c__FSMCommand_Request_fini_function(void * message_memory)
{
  engineer_msg__srv__FSMCommand_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember engineer_msg__srv__FSMCommand_Request__rosidl_typesupport_introspection_c__FSMCommand_Request_message_member_array[1] = {
  {
    "command",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(engineer_msg__srv__FSMCommand_Request, command),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers engineer_msg__srv__FSMCommand_Request__rosidl_typesupport_introspection_c__FSMCommand_Request_message_members = {
  "engineer_msg__srv",  // message namespace
  "FSMCommand_Request",  // message name
  1,  // number of fields
  sizeof(engineer_msg__srv__FSMCommand_Request),
  engineer_msg__srv__FSMCommand_Request__rosidl_typesupport_introspection_c__FSMCommand_Request_message_member_array,  // message members
  engineer_msg__srv__FSMCommand_Request__rosidl_typesupport_introspection_c__FSMCommand_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  engineer_msg__srv__FSMCommand_Request__rosidl_typesupport_introspection_c__FSMCommand_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t engineer_msg__srv__FSMCommand_Request__rosidl_typesupport_introspection_c__FSMCommand_Request_message_type_support_handle = {
  0,
  &engineer_msg__srv__FSMCommand_Request__rosidl_typesupport_introspection_c__FSMCommand_Request_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_engineer_msg
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, engineer_msg, srv, FSMCommand_Request)() {
  if (!engineer_msg__srv__FSMCommand_Request__rosidl_typesupport_introspection_c__FSMCommand_Request_message_type_support_handle.typesupport_identifier) {
    engineer_msg__srv__FSMCommand_Request__rosidl_typesupport_introspection_c__FSMCommand_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &engineer_msg__srv__FSMCommand_Request__rosidl_typesupport_introspection_c__FSMCommand_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "engineer_msg/srv/detail/fsm_command__rosidl_typesupport_introspection_c.h"
// already included above
// #include "engineer_msg/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "engineer_msg/srv/detail/fsm_command__functions.h"
// already included above
// #include "engineer_msg/srv/detail/fsm_command__struct.h"


// Include directives for member types
// Member `reason`
// Member `status_now`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void engineer_msg__srv__FSMCommand_Response__rosidl_typesupport_introspection_c__FSMCommand_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  engineer_msg__srv__FSMCommand_Response__init(message_memory);
}

void engineer_msg__srv__FSMCommand_Response__rosidl_typesupport_introspection_c__FSMCommand_Response_fini_function(void * message_memory)
{
  engineer_msg__srv__FSMCommand_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember engineer_msg__srv__FSMCommand_Response__rosidl_typesupport_introspection_c__FSMCommand_Response_message_member_array[3] = {
  {
    "is_successful",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(engineer_msg__srv__FSMCommand_Response, is_successful),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "reason",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(engineer_msg__srv__FSMCommand_Response, reason),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "status_now",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(engineer_msg__srv__FSMCommand_Response, status_now),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers engineer_msg__srv__FSMCommand_Response__rosidl_typesupport_introspection_c__FSMCommand_Response_message_members = {
  "engineer_msg__srv",  // message namespace
  "FSMCommand_Response",  // message name
  3,  // number of fields
  sizeof(engineer_msg__srv__FSMCommand_Response),
  engineer_msg__srv__FSMCommand_Response__rosidl_typesupport_introspection_c__FSMCommand_Response_message_member_array,  // message members
  engineer_msg__srv__FSMCommand_Response__rosidl_typesupport_introspection_c__FSMCommand_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  engineer_msg__srv__FSMCommand_Response__rosidl_typesupport_introspection_c__FSMCommand_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t engineer_msg__srv__FSMCommand_Response__rosidl_typesupport_introspection_c__FSMCommand_Response_message_type_support_handle = {
  0,
  &engineer_msg__srv__FSMCommand_Response__rosidl_typesupport_introspection_c__FSMCommand_Response_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_engineer_msg
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, engineer_msg, srv, FSMCommand_Response)() {
  if (!engineer_msg__srv__FSMCommand_Response__rosidl_typesupport_introspection_c__FSMCommand_Response_message_type_support_handle.typesupport_identifier) {
    engineer_msg__srv__FSMCommand_Response__rosidl_typesupport_introspection_c__FSMCommand_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &engineer_msg__srv__FSMCommand_Response__rosidl_typesupport_introspection_c__FSMCommand_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "engineer_msg/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "engineer_msg/srv/detail/fsm_command__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers engineer_msg__srv__detail__fsm_command__rosidl_typesupport_introspection_c__FSMCommand_service_members = {
  "engineer_msg__srv",  // service namespace
  "FSMCommand",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // engineer_msg__srv__detail__fsm_command__rosidl_typesupport_introspection_c__FSMCommand_Request_message_type_support_handle,
  NULL  // response message
  // engineer_msg__srv__detail__fsm_command__rosidl_typesupport_introspection_c__FSMCommand_Response_message_type_support_handle
};

static rosidl_service_type_support_t engineer_msg__srv__detail__fsm_command__rosidl_typesupport_introspection_c__FSMCommand_service_type_support_handle = {
  0,
  &engineer_msg__srv__detail__fsm_command__rosidl_typesupport_introspection_c__FSMCommand_service_members,
  get_service_typesupport_handle_function,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, engineer_msg, srv, FSMCommand_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, engineer_msg, srv, FSMCommand_Response)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_engineer_msg
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, engineer_msg, srv, FSMCommand)() {
  if (!engineer_msg__srv__detail__fsm_command__rosidl_typesupport_introspection_c__FSMCommand_service_type_support_handle.typesupport_identifier) {
    engineer_msg__srv__detail__fsm_command__rosidl_typesupport_introspection_c__FSMCommand_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)engineer_msg__srv__detail__fsm_command__rosidl_typesupport_introspection_c__FSMCommand_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, engineer_msg, srv, FSMCommand_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, engineer_msg, srv, FSMCommand_Response)()->data;
  }

  return &engineer_msg__srv__detail__fsm_command__rosidl_typesupport_introspection_c__FSMCommand_service_type_support_handle;
}
