// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from engineer_msg:srv/FSMCommand.idl
// generated code does not contain a copyright notice
#include "engineer_msg/srv/detail/fsm_command__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

// Include directives for member types
// Member `command`
#include "rosidl_runtime_c/string_functions.h"

bool
engineer_msg__srv__FSMCommand_Request__init(engineer_msg__srv__FSMCommand_Request * msg)
{
  if (!msg) {
    return false;
  }
  // command
  if (!rosidl_runtime_c__String__init(&msg->command)) {
    engineer_msg__srv__FSMCommand_Request__fini(msg);
    return false;
  }
  return true;
}

void
engineer_msg__srv__FSMCommand_Request__fini(engineer_msg__srv__FSMCommand_Request * msg)
{
  if (!msg) {
    return;
  }
  // command
  rosidl_runtime_c__String__fini(&msg->command);
}

bool
engineer_msg__srv__FSMCommand_Request__are_equal(const engineer_msg__srv__FSMCommand_Request * lhs, const engineer_msg__srv__FSMCommand_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // command
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->command), &(rhs->command)))
  {
    return false;
  }
  return true;
}

bool
engineer_msg__srv__FSMCommand_Request__copy(
  const engineer_msg__srv__FSMCommand_Request * input,
  engineer_msg__srv__FSMCommand_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // command
  if (!rosidl_runtime_c__String__copy(
      &(input->command), &(output->command)))
  {
    return false;
  }
  return true;
}

engineer_msg__srv__FSMCommand_Request *
engineer_msg__srv__FSMCommand_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  engineer_msg__srv__FSMCommand_Request * msg = (engineer_msg__srv__FSMCommand_Request *)allocator.allocate(sizeof(engineer_msg__srv__FSMCommand_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(engineer_msg__srv__FSMCommand_Request));
  bool success = engineer_msg__srv__FSMCommand_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
engineer_msg__srv__FSMCommand_Request__destroy(engineer_msg__srv__FSMCommand_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    engineer_msg__srv__FSMCommand_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
engineer_msg__srv__FSMCommand_Request__Sequence__init(engineer_msg__srv__FSMCommand_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  engineer_msg__srv__FSMCommand_Request * data = NULL;

  if (size) {
    data = (engineer_msg__srv__FSMCommand_Request *)allocator.zero_allocate(size, sizeof(engineer_msg__srv__FSMCommand_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = engineer_msg__srv__FSMCommand_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        engineer_msg__srv__FSMCommand_Request__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
engineer_msg__srv__FSMCommand_Request__Sequence__fini(engineer_msg__srv__FSMCommand_Request__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      engineer_msg__srv__FSMCommand_Request__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

engineer_msg__srv__FSMCommand_Request__Sequence *
engineer_msg__srv__FSMCommand_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  engineer_msg__srv__FSMCommand_Request__Sequence * array = (engineer_msg__srv__FSMCommand_Request__Sequence *)allocator.allocate(sizeof(engineer_msg__srv__FSMCommand_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = engineer_msg__srv__FSMCommand_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
engineer_msg__srv__FSMCommand_Request__Sequence__destroy(engineer_msg__srv__FSMCommand_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    engineer_msg__srv__FSMCommand_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
engineer_msg__srv__FSMCommand_Request__Sequence__are_equal(const engineer_msg__srv__FSMCommand_Request__Sequence * lhs, const engineer_msg__srv__FSMCommand_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!engineer_msg__srv__FSMCommand_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
engineer_msg__srv__FSMCommand_Request__Sequence__copy(
  const engineer_msg__srv__FSMCommand_Request__Sequence * input,
  engineer_msg__srv__FSMCommand_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(engineer_msg__srv__FSMCommand_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    engineer_msg__srv__FSMCommand_Request * data =
      (engineer_msg__srv__FSMCommand_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!engineer_msg__srv__FSMCommand_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          engineer_msg__srv__FSMCommand_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!engineer_msg__srv__FSMCommand_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `reason`
// Member `status_now`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

bool
engineer_msg__srv__FSMCommand_Response__init(engineer_msg__srv__FSMCommand_Response * msg)
{
  if (!msg) {
    return false;
  }
  // is_successful
  // reason
  if (!rosidl_runtime_c__String__init(&msg->reason)) {
    engineer_msg__srv__FSMCommand_Response__fini(msg);
    return false;
  }
  // status_now
  if (!rosidl_runtime_c__String__init(&msg->status_now)) {
    engineer_msg__srv__FSMCommand_Response__fini(msg);
    return false;
  }
  return true;
}

void
engineer_msg__srv__FSMCommand_Response__fini(engineer_msg__srv__FSMCommand_Response * msg)
{
  if (!msg) {
    return;
  }
  // is_successful
  // reason
  rosidl_runtime_c__String__fini(&msg->reason);
  // status_now
  rosidl_runtime_c__String__fini(&msg->status_now);
}

bool
engineer_msg__srv__FSMCommand_Response__are_equal(const engineer_msg__srv__FSMCommand_Response * lhs, const engineer_msg__srv__FSMCommand_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // is_successful
  if (lhs->is_successful != rhs->is_successful) {
    return false;
  }
  // reason
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->reason), &(rhs->reason)))
  {
    return false;
  }
  // status_now
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->status_now), &(rhs->status_now)))
  {
    return false;
  }
  return true;
}

bool
engineer_msg__srv__FSMCommand_Response__copy(
  const engineer_msg__srv__FSMCommand_Response * input,
  engineer_msg__srv__FSMCommand_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // is_successful
  output->is_successful = input->is_successful;
  // reason
  if (!rosidl_runtime_c__String__copy(
      &(input->reason), &(output->reason)))
  {
    return false;
  }
  // status_now
  if (!rosidl_runtime_c__String__copy(
      &(input->status_now), &(output->status_now)))
  {
    return false;
  }
  return true;
}

engineer_msg__srv__FSMCommand_Response *
engineer_msg__srv__FSMCommand_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  engineer_msg__srv__FSMCommand_Response * msg = (engineer_msg__srv__FSMCommand_Response *)allocator.allocate(sizeof(engineer_msg__srv__FSMCommand_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(engineer_msg__srv__FSMCommand_Response));
  bool success = engineer_msg__srv__FSMCommand_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
engineer_msg__srv__FSMCommand_Response__destroy(engineer_msg__srv__FSMCommand_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    engineer_msg__srv__FSMCommand_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
engineer_msg__srv__FSMCommand_Response__Sequence__init(engineer_msg__srv__FSMCommand_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  engineer_msg__srv__FSMCommand_Response * data = NULL;

  if (size) {
    data = (engineer_msg__srv__FSMCommand_Response *)allocator.zero_allocate(size, sizeof(engineer_msg__srv__FSMCommand_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = engineer_msg__srv__FSMCommand_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        engineer_msg__srv__FSMCommand_Response__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
engineer_msg__srv__FSMCommand_Response__Sequence__fini(engineer_msg__srv__FSMCommand_Response__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      engineer_msg__srv__FSMCommand_Response__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

engineer_msg__srv__FSMCommand_Response__Sequence *
engineer_msg__srv__FSMCommand_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  engineer_msg__srv__FSMCommand_Response__Sequence * array = (engineer_msg__srv__FSMCommand_Response__Sequence *)allocator.allocate(sizeof(engineer_msg__srv__FSMCommand_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = engineer_msg__srv__FSMCommand_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
engineer_msg__srv__FSMCommand_Response__Sequence__destroy(engineer_msg__srv__FSMCommand_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    engineer_msg__srv__FSMCommand_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
engineer_msg__srv__FSMCommand_Response__Sequence__are_equal(const engineer_msg__srv__FSMCommand_Response__Sequence * lhs, const engineer_msg__srv__FSMCommand_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!engineer_msg__srv__FSMCommand_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
engineer_msg__srv__FSMCommand_Response__Sequence__copy(
  const engineer_msg__srv__FSMCommand_Response__Sequence * input,
  engineer_msg__srv__FSMCommand_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(engineer_msg__srv__FSMCommand_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    engineer_msg__srv__FSMCommand_Response * data =
      (engineer_msg__srv__FSMCommand_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!engineer_msg__srv__FSMCommand_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          engineer_msg__srv__FSMCommand_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!engineer_msg__srv__FSMCommand_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
