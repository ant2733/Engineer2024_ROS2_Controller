// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from engineer_msg:msg/RobotArmState.idl
// generated code does not contain a copyright notice
#include "engineer_msg/msg/detail/robot_arm_state__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
engineer_msg__msg__RobotArmState__init(engineer_msg__msg__RobotArmState * msg)
{
  if (!msg) {
    return false;
  }
  // auto_action
  // auto_action_ready
  // robotarm_alive
  return true;
}

void
engineer_msg__msg__RobotArmState__fini(engineer_msg__msg__RobotArmState * msg)
{
  if (!msg) {
    return;
  }
  // auto_action
  // auto_action_ready
  // robotarm_alive
}

bool
engineer_msg__msg__RobotArmState__are_equal(const engineer_msg__msg__RobotArmState * lhs, const engineer_msg__msg__RobotArmState * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // auto_action
  if (lhs->auto_action != rhs->auto_action) {
    return false;
  }
  // auto_action_ready
  if (lhs->auto_action_ready != rhs->auto_action_ready) {
    return false;
  }
  // robotarm_alive
  if (lhs->robotarm_alive != rhs->robotarm_alive) {
    return false;
  }
  return true;
}

bool
engineer_msg__msg__RobotArmState__copy(
  const engineer_msg__msg__RobotArmState * input,
  engineer_msg__msg__RobotArmState * output)
{
  if (!input || !output) {
    return false;
  }
  // auto_action
  output->auto_action = input->auto_action;
  // auto_action_ready
  output->auto_action_ready = input->auto_action_ready;
  // robotarm_alive
  output->robotarm_alive = input->robotarm_alive;
  return true;
}

engineer_msg__msg__RobotArmState *
engineer_msg__msg__RobotArmState__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  engineer_msg__msg__RobotArmState * msg = (engineer_msg__msg__RobotArmState *)allocator.allocate(sizeof(engineer_msg__msg__RobotArmState), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(engineer_msg__msg__RobotArmState));
  bool success = engineer_msg__msg__RobotArmState__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
engineer_msg__msg__RobotArmState__destroy(engineer_msg__msg__RobotArmState * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    engineer_msg__msg__RobotArmState__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
engineer_msg__msg__RobotArmState__Sequence__init(engineer_msg__msg__RobotArmState__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  engineer_msg__msg__RobotArmState * data = NULL;

  if (size) {
    data = (engineer_msg__msg__RobotArmState *)allocator.zero_allocate(size, sizeof(engineer_msg__msg__RobotArmState), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = engineer_msg__msg__RobotArmState__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        engineer_msg__msg__RobotArmState__fini(&data[i - 1]);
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
engineer_msg__msg__RobotArmState__Sequence__fini(engineer_msg__msg__RobotArmState__Sequence * array)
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
      engineer_msg__msg__RobotArmState__fini(&array->data[i]);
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

engineer_msg__msg__RobotArmState__Sequence *
engineer_msg__msg__RobotArmState__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  engineer_msg__msg__RobotArmState__Sequence * array = (engineer_msg__msg__RobotArmState__Sequence *)allocator.allocate(sizeof(engineer_msg__msg__RobotArmState__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = engineer_msg__msg__RobotArmState__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
engineer_msg__msg__RobotArmState__Sequence__destroy(engineer_msg__msg__RobotArmState__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    engineer_msg__msg__RobotArmState__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
engineer_msg__msg__RobotArmState__Sequence__are_equal(const engineer_msg__msg__RobotArmState__Sequence * lhs, const engineer_msg__msg__RobotArmState__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!engineer_msg__msg__RobotArmState__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
engineer_msg__msg__RobotArmState__Sequence__copy(
  const engineer_msg__msg__RobotArmState__Sequence * input,
  engineer_msg__msg__RobotArmState__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(engineer_msg__msg__RobotArmState);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    engineer_msg__msg__RobotArmState * data =
      (engineer_msg__msg__RobotArmState *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!engineer_msg__msg__RobotArmState__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          engineer_msg__msg__RobotArmState__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!engineer_msg__msg__RobotArmState__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
