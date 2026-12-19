// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from engineer_msg:msg/JointCommand.idl
// generated code does not contain a copyright notice
#include "engineer_msg/msg/detail/joint_command__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
engineer_msg__msg__JointCommand__init(engineer_msg__msg__JointCommand * msg)
{
  if (!msg) {
    return false;
  }
  // position
  // velocity
  // torque
  return true;
}

void
engineer_msg__msg__JointCommand__fini(engineer_msg__msg__JointCommand * msg)
{
  if (!msg) {
    return;
  }
  // position
  // velocity
  // torque
}

bool
engineer_msg__msg__JointCommand__are_equal(const engineer_msg__msg__JointCommand * lhs, const engineer_msg__msg__JointCommand * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // position
  for (size_t i = 0; i < 6; ++i) {
    if (lhs->position[i] != rhs->position[i]) {
      return false;
    }
  }
  // velocity
  for (size_t i = 0; i < 6; ++i) {
    if (lhs->velocity[i] != rhs->velocity[i]) {
      return false;
    }
  }
  // torque
  for (size_t i = 0; i < 6; ++i) {
    if (lhs->torque[i] != rhs->torque[i]) {
      return false;
    }
  }
  return true;
}

bool
engineer_msg__msg__JointCommand__copy(
  const engineer_msg__msg__JointCommand * input,
  engineer_msg__msg__JointCommand * output)
{
  if (!input || !output) {
    return false;
  }
  // position
  for (size_t i = 0; i < 6; ++i) {
    output->position[i] = input->position[i];
  }
  // velocity
  for (size_t i = 0; i < 6; ++i) {
    output->velocity[i] = input->velocity[i];
  }
  // torque
  for (size_t i = 0; i < 6; ++i) {
    output->torque[i] = input->torque[i];
  }
  return true;
}

engineer_msg__msg__JointCommand *
engineer_msg__msg__JointCommand__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  engineer_msg__msg__JointCommand * msg = (engineer_msg__msg__JointCommand *)allocator.allocate(sizeof(engineer_msg__msg__JointCommand), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(engineer_msg__msg__JointCommand));
  bool success = engineer_msg__msg__JointCommand__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
engineer_msg__msg__JointCommand__destroy(engineer_msg__msg__JointCommand * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    engineer_msg__msg__JointCommand__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
engineer_msg__msg__JointCommand__Sequence__init(engineer_msg__msg__JointCommand__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  engineer_msg__msg__JointCommand * data = NULL;

  if (size) {
    data = (engineer_msg__msg__JointCommand *)allocator.zero_allocate(size, sizeof(engineer_msg__msg__JointCommand), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = engineer_msg__msg__JointCommand__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        engineer_msg__msg__JointCommand__fini(&data[i - 1]);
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
engineer_msg__msg__JointCommand__Sequence__fini(engineer_msg__msg__JointCommand__Sequence * array)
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
      engineer_msg__msg__JointCommand__fini(&array->data[i]);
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

engineer_msg__msg__JointCommand__Sequence *
engineer_msg__msg__JointCommand__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  engineer_msg__msg__JointCommand__Sequence * array = (engineer_msg__msg__JointCommand__Sequence *)allocator.allocate(sizeof(engineer_msg__msg__JointCommand__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = engineer_msg__msg__JointCommand__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
engineer_msg__msg__JointCommand__Sequence__destroy(engineer_msg__msg__JointCommand__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    engineer_msg__msg__JointCommand__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
engineer_msg__msg__JointCommand__Sequence__are_equal(const engineer_msg__msg__JointCommand__Sequence * lhs, const engineer_msg__msg__JointCommand__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!engineer_msg__msg__JointCommand__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
engineer_msg__msg__JointCommand__Sequence__copy(
  const engineer_msg__msg__JointCommand__Sequence * input,
  engineer_msg__msg__JointCommand__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(engineer_msg__msg__JointCommand);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    engineer_msg__msg__JointCommand * data =
      (engineer_msg__msg__JointCommand *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!engineer_msg__msg__JointCommand__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          engineer_msg__msg__JointCommand__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!engineer_msg__msg__JointCommand__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
