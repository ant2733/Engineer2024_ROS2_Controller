// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from engineer_msg:msg/SucketState.idl
// generated code does not contain a copyright notice
#include "engineer_msg/msg/detail/sucket_state__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
engineer_msg__msg__SucketState__init(engineer_msg__msg__SucketState * msg)
{
  if (!msg) {
    return false;
  }
  // state
  return true;
}

void
engineer_msg__msg__SucketState__fini(engineer_msg__msg__SucketState * msg)
{
  if (!msg) {
    return;
  }
  // state
}

bool
engineer_msg__msg__SucketState__are_equal(const engineer_msg__msg__SucketState * lhs, const engineer_msg__msg__SucketState * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // state
  if (lhs->state != rhs->state) {
    return false;
  }
  return true;
}

bool
engineer_msg__msg__SucketState__copy(
  const engineer_msg__msg__SucketState * input,
  engineer_msg__msg__SucketState * output)
{
  if (!input || !output) {
    return false;
  }
  // state
  output->state = input->state;
  return true;
}

engineer_msg__msg__SucketState *
engineer_msg__msg__SucketState__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  engineer_msg__msg__SucketState * msg = (engineer_msg__msg__SucketState *)allocator.allocate(sizeof(engineer_msg__msg__SucketState), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(engineer_msg__msg__SucketState));
  bool success = engineer_msg__msg__SucketState__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
engineer_msg__msg__SucketState__destroy(engineer_msg__msg__SucketState * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    engineer_msg__msg__SucketState__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
engineer_msg__msg__SucketState__Sequence__init(engineer_msg__msg__SucketState__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  engineer_msg__msg__SucketState * data = NULL;

  if (size) {
    data = (engineer_msg__msg__SucketState *)allocator.zero_allocate(size, sizeof(engineer_msg__msg__SucketState), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = engineer_msg__msg__SucketState__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        engineer_msg__msg__SucketState__fini(&data[i - 1]);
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
engineer_msg__msg__SucketState__Sequence__fini(engineer_msg__msg__SucketState__Sequence * array)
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
      engineer_msg__msg__SucketState__fini(&array->data[i]);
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

engineer_msg__msg__SucketState__Sequence *
engineer_msg__msg__SucketState__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  engineer_msg__msg__SucketState__Sequence * array = (engineer_msg__msg__SucketState__Sequence *)allocator.allocate(sizeof(engineer_msg__msg__SucketState__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = engineer_msg__msg__SucketState__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
engineer_msg__msg__SucketState__Sequence__destroy(engineer_msg__msg__SucketState__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    engineer_msg__msg__SucketState__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
engineer_msg__msg__SucketState__Sequence__are_equal(const engineer_msg__msg__SucketState__Sequence * lhs, const engineer_msg__msg__SucketState__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!engineer_msg__msg__SucketState__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
engineer_msg__msg__SucketState__Sequence__copy(
  const engineer_msg__msg__SucketState__Sequence * input,
  engineer_msg__msg__SucketState__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(engineer_msg__msg__SucketState);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    engineer_msg__msg__SucketState * data =
      (engineer_msg__msg__SucketState *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!engineer_msg__msg__SucketState__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          engineer_msg__msg__SucketState__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!engineer_msg__msg__SucketState__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
