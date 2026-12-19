// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from engineer_msg:msg/LiftState.idl
// generated code does not contain a copyright notice
#include "engineer_msg/msg/detail/lift_state__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
engineer_msg__msg__LiftState__init(engineer_msg__msg__LiftState * msg)
{
  if (!msg) {
    return false;
  }
  // rise
  // fall
  return true;
}

void
engineer_msg__msg__LiftState__fini(engineer_msg__msg__LiftState * msg)
{
  if (!msg) {
    return;
  }
  // rise
  // fall
}

bool
engineer_msg__msg__LiftState__are_equal(const engineer_msg__msg__LiftState * lhs, const engineer_msg__msg__LiftState * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // rise
  if (lhs->rise != rhs->rise) {
    return false;
  }
  // fall
  if (lhs->fall != rhs->fall) {
    return false;
  }
  return true;
}

bool
engineer_msg__msg__LiftState__copy(
  const engineer_msg__msg__LiftState * input,
  engineer_msg__msg__LiftState * output)
{
  if (!input || !output) {
    return false;
  }
  // rise
  output->rise = input->rise;
  // fall
  output->fall = input->fall;
  return true;
}

engineer_msg__msg__LiftState *
engineer_msg__msg__LiftState__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  engineer_msg__msg__LiftState * msg = (engineer_msg__msg__LiftState *)allocator.allocate(sizeof(engineer_msg__msg__LiftState), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(engineer_msg__msg__LiftState));
  bool success = engineer_msg__msg__LiftState__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
engineer_msg__msg__LiftState__destroy(engineer_msg__msg__LiftState * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    engineer_msg__msg__LiftState__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
engineer_msg__msg__LiftState__Sequence__init(engineer_msg__msg__LiftState__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  engineer_msg__msg__LiftState * data = NULL;

  if (size) {
    data = (engineer_msg__msg__LiftState *)allocator.zero_allocate(size, sizeof(engineer_msg__msg__LiftState), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = engineer_msg__msg__LiftState__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        engineer_msg__msg__LiftState__fini(&data[i - 1]);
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
engineer_msg__msg__LiftState__Sequence__fini(engineer_msg__msg__LiftState__Sequence * array)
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
      engineer_msg__msg__LiftState__fini(&array->data[i]);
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

engineer_msg__msg__LiftState__Sequence *
engineer_msg__msg__LiftState__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  engineer_msg__msg__LiftState__Sequence * array = (engineer_msg__msg__LiftState__Sequence *)allocator.allocate(sizeof(engineer_msg__msg__LiftState__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = engineer_msg__msg__LiftState__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
engineer_msg__msg__LiftState__Sequence__destroy(engineer_msg__msg__LiftState__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    engineer_msg__msg__LiftState__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
engineer_msg__msg__LiftState__Sequence__are_equal(const engineer_msg__msg__LiftState__Sequence * lhs, const engineer_msg__msg__LiftState__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!engineer_msg__msg__LiftState__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
engineer_msg__msg__LiftState__Sequence__copy(
  const engineer_msg__msg__LiftState__Sequence * input,
  engineer_msg__msg__LiftState__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(engineer_msg__msg__LiftState);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    engineer_msg__msg__LiftState * data =
      (engineer_msg__msg__LiftState *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!engineer_msg__msg__LiftState__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          engineer_msg__msg__LiftState__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!engineer_msg__msg__LiftState__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
