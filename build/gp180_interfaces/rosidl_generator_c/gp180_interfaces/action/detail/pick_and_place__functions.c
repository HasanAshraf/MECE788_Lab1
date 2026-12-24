// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from gp180_interfaces:action/PickAndPlace.idl
// generated code does not contain a copyright notice
#include "gp180_interfaces/action/detail/pick_and_place__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
gp180_interfaces__action__PickAndPlace_Goal__init(gp180_interfaces__action__PickAndPlace_Goal * msg)
{
  if (!msg) {
    return false;
  }
  // parts
  msg->parts = 1ul;
  return true;
}

void
gp180_interfaces__action__PickAndPlace_Goal__fini(gp180_interfaces__action__PickAndPlace_Goal * msg)
{
  if (!msg) {
    return;
  }
  // parts
}

bool
gp180_interfaces__action__PickAndPlace_Goal__are_equal(const gp180_interfaces__action__PickAndPlace_Goal * lhs, const gp180_interfaces__action__PickAndPlace_Goal * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // parts
  if (lhs->parts != rhs->parts) {
    return false;
  }
  return true;
}

bool
gp180_interfaces__action__PickAndPlace_Goal__copy(
  const gp180_interfaces__action__PickAndPlace_Goal * input,
  gp180_interfaces__action__PickAndPlace_Goal * output)
{
  if (!input || !output) {
    return false;
  }
  // parts
  output->parts = input->parts;
  return true;
}

gp180_interfaces__action__PickAndPlace_Goal *
gp180_interfaces__action__PickAndPlace_Goal__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gp180_interfaces__action__PickAndPlace_Goal * msg = (gp180_interfaces__action__PickAndPlace_Goal *)allocator.allocate(sizeof(gp180_interfaces__action__PickAndPlace_Goal), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(gp180_interfaces__action__PickAndPlace_Goal));
  bool success = gp180_interfaces__action__PickAndPlace_Goal__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
gp180_interfaces__action__PickAndPlace_Goal__destroy(gp180_interfaces__action__PickAndPlace_Goal * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    gp180_interfaces__action__PickAndPlace_Goal__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
gp180_interfaces__action__PickAndPlace_Goal__Sequence__init(gp180_interfaces__action__PickAndPlace_Goal__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gp180_interfaces__action__PickAndPlace_Goal * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(gp180_interfaces__action__PickAndPlace_Goal)) {
      return false;
    }
    data = (gp180_interfaces__action__PickAndPlace_Goal *)allocator.zero_allocate(size, sizeof(gp180_interfaces__action__PickAndPlace_Goal), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = gp180_interfaces__action__PickAndPlace_Goal__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        gp180_interfaces__action__PickAndPlace_Goal__fini(&data[i - 1]);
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
gp180_interfaces__action__PickAndPlace_Goal__Sequence__fini(gp180_interfaces__action__PickAndPlace_Goal__Sequence * array)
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
      gp180_interfaces__action__PickAndPlace_Goal__fini(&array->data[i]);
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

gp180_interfaces__action__PickAndPlace_Goal__Sequence *
gp180_interfaces__action__PickAndPlace_Goal__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gp180_interfaces__action__PickAndPlace_Goal__Sequence * array = (gp180_interfaces__action__PickAndPlace_Goal__Sequence *)allocator.allocate(sizeof(gp180_interfaces__action__PickAndPlace_Goal__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = gp180_interfaces__action__PickAndPlace_Goal__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
gp180_interfaces__action__PickAndPlace_Goal__Sequence__destroy(gp180_interfaces__action__PickAndPlace_Goal__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    gp180_interfaces__action__PickAndPlace_Goal__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
gp180_interfaces__action__PickAndPlace_Goal__Sequence__are_equal(const gp180_interfaces__action__PickAndPlace_Goal__Sequence * lhs, const gp180_interfaces__action__PickAndPlace_Goal__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!gp180_interfaces__action__PickAndPlace_Goal__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
gp180_interfaces__action__PickAndPlace_Goal__Sequence__copy(
  const gp180_interfaces__action__PickAndPlace_Goal__Sequence * input,
  gp180_interfaces__action__PickAndPlace_Goal__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(gp180_interfaces__action__PickAndPlace_Goal)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(gp180_interfaces__action__PickAndPlace_Goal);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    gp180_interfaces__action__PickAndPlace_Goal * data =
      (gp180_interfaces__action__PickAndPlace_Goal *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!gp180_interfaces__action__PickAndPlace_Goal__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          gp180_interfaces__action__PickAndPlace_Goal__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!gp180_interfaces__action__PickAndPlace_Goal__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `message`
#include "rosidl_runtime_c/string_functions.h"

bool
gp180_interfaces__action__PickAndPlace_Result__init(gp180_interfaces__action__PickAndPlace_Result * msg)
{
  if (!msg) {
    return false;
  }
  // success
  // parts_placed
  // recoveries
  // message
  if (!rosidl_runtime_c__String__init(&msg->message)) {
    gp180_interfaces__action__PickAndPlace_Result__fini(msg);
    return false;
  }
  return true;
}

void
gp180_interfaces__action__PickAndPlace_Result__fini(gp180_interfaces__action__PickAndPlace_Result * msg)
{
  if (!msg) {
    return;
  }
  // success
  // parts_placed
  // recoveries
  // message
  rosidl_runtime_c__String__fini(&msg->message);
}

bool
gp180_interfaces__action__PickAndPlace_Result__are_equal(const gp180_interfaces__action__PickAndPlace_Result * lhs, const gp180_interfaces__action__PickAndPlace_Result * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // success
  if (lhs->success != rhs->success) {
    return false;
  }
  // parts_placed
  if (lhs->parts_placed != rhs->parts_placed) {
    return false;
  }
  // recoveries
  if (lhs->recoveries != rhs->recoveries) {
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->message), &(rhs->message)))
  {
    return false;
  }
  return true;
}

bool
gp180_interfaces__action__PickAndPlace_Result__copy(
  const gp180_interfaces__action__PickAndPlace_Result * input,
  gp180_interfaces__action__PickAndPlace_Result * output)
{
  if (!input || !output) {
    return false;
  }
  // success
  output->success = input->success;
  // parts_placed
  output->parts_placed = input->parts_placed;
  // recoveries
  output->recoveries = input->recoveries;
  // message
  if (!rosidl_runtime_c__String__copy(
      &(input->message), &(output->message)))
  {
    return false;
  }
  return true;
}

gp180_interfaces__action__PickAndPlace_Result *
gp180_interfaces__action__PickAndPlace_Result__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gp180_interfaces__action__PickAndPlace_Result * msg = (gp180_interfaces__action__PickAndPlace_Result *)allocator.allocate(sizeof(gp180_interfaces__action__PickAndPlace_Result), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(gp180_interfaces__action__PickAndPlace_Result));
  bool success = gp180_interfaces__action__PickAndPlace_Result__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
gp180_interfaces__action__PickAndPlace_Result__destroy(gp180_interfaces__action__PickAndPlace_Result * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    gp180_interfaces__action__PickAndPlace_Result__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
gp180_interfaces__action__PickAndPlace_Result__Sequence__init(gp180_interfaces__action__PickAndPlace_Result__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gp180_interfaces__action__PickAndPlace_Result * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(gp180_interfaces__action__PickAndPlace_Result)) {
      return false;
    }
    data = (gp180_interfaces__action__PickAndPlace_Result *)allocator.zero_allocate(size, sizeof(gp180_interfaces__action__PickAndPlace_Result), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = gp180_interfaces__action__PickAndPlace_Result__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        gp180_interfaces__action__PickAndPlace_Result__fini(&data[i - 1]);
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
gp180_interfaces__action__PickAndPlace_Result__Sequence__fini(gp180_interfaces__action__PickAndPlace_Result__Sequence * array)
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
      gp180_interfaces__action__PickAndPlace_Result__fini(&array->data[i]);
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

gp180_interfaces__action__PickAndPlace_Result__Sequence *
gp180_interfaces__action__PickAndPlace_Result__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gp180_interfaces__action__PickAndPlace_Result__Sequence * array = (gp180_interfaces__action__PickAndPlace_Result__Sequence *)allocator.allocate(sizeof(gp180_interfaces__action__PickAndPlace_Result__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = gp180_interfaces__action__PickAndPlace_Result__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
gp180_interfaces__action__PickAndPlace_Result__Sequence__destroy(gp180_interfaces__action__PickAndPlace_Result__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    gp180_interfaces__action__PickAndPlace_Result__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
gp180_interfaces__action__PickAndPlace_Result__Sequence__are_equal(const gp180_interfaces__action__PickAndPlace_Result__Sequence * lhs, const gp180_interfaces__action__PickAndPlace_Result__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!gp180_interfaces__action__PickAndPlace_Result__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
gp180_interfaces__action__PickAndPlace_Result__Sequence__copy(
  const gp180_interfaces__action__PickAndPlace_Result__Sequence * input,
  gp180_interfaces__action__PickAndPlace_Result__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(gp180_interfaces__action__PickAndPlace_Result)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(gp180_interfaces__action__PickAndPlace_Result);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    gp180_interfaces__action__PickAndPlace_Result * data =
      (gp180_interfaces__action__PickAndPlace_Result *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!gp180_interfaces__action__PickAndPlace_Result__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          gp180_interfaces__action__PickAndPlace_Result__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!gp180_interfaces__action__PickAndPlace_Result__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `state`
// Member `detail`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

bool
gp180_interfaces__action__PickAndPlace_Feedback__init(gp180_interfaces__action__PickAndPlace_Feedback * msg)
{
  if (!msg) {
    return false;
  }
  // part
  // state
  if (!rosidl_runtime_c__String__init(&msg->state)) {
    gp180_interfaces__action__PickAndPlace_Feedback__fini(msg);
    return false;
  }
  // detail
  if (!rosidl_runtime_c__String__init(&msg->detail)) {
    gp180_interfaces__action__PickAndPlace_Feedback__fini(msg);
    return false;
  }
  return true;
}

void
gp180_interfaces__action__PickAndPlace_Feedback__fini(gp180_interfaces__action__PickAndPlace_Feedback * msg)
{
  if (!msg) {
    return;
  }
  // part
  // state
  rosidl_runtime_c__String__fini(&msg->state);
  // detail
  rosidl_runtime_c__String__fini(&msg->detail);
}

bool
gp180_interfaces__action__PickAndPlace_Feedback__are_equal(const gp180_interfaces__action__PickAndPlace_Feedback * lhs, const gp180_interfaces__action__PickAndPlace_Feedback * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // part
  if (lhs->part != rhs->part) {
    return false;
  }
  // state
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->state), &(rhs->state)))
  {
    return false;
  }
  // detail
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->detail), &(rhs->detail)))
  {
    return false;
  }
  return true;
}

bool
gp180_interfaces__action__PickAndPlace_Feedback__copy(
  const gp180_interfaces__action__PickAndPlace_Feedback * input,
  gp180_interfaces__action__PickAndPlace_Feedback * output)
{
  if (!input || !output) {
    return false;
  }
  // part
  output->part = input->part;
  // state
  if (!rosidl_runtime_c__String__copy(
      &(input->state), &(output->state)))
  {
    return false;
  }
  // detail
  if (!rosidl_runtime_c__String__copy(
      &(input->detail), &(output->detail)))
  {
    return false;
  }
  return true;
}

gp180_interfaces__action__PickAndPlace_Feedback *
gp180_interfaces__action__PickAndPlace_Feedback__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gp180_interfaces__action__PickAndPlace_Feedback * msg = (gp180_interfaces__action__PickAndPlace_Feedback *)allocator.allocate(sizeof(gp180_interfaces__action__PickAndPlace_Feedback), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(gp180_interfaces__action__PickAndPlace_Feedback));
  bool success = gp180_interfaces__action__PickAndPlace_Feedback__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
gp180_interfaces__action__PickAndPlace_Feedback__destroy(gp180_interfaces__action__PickAndPlace_Feedback * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    gp180_interfaces__action__PickAndPlace_Feedback__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
gp180_interfaces__action__PickAndPlace_Feedback__Sequence__init(gp180_interfaces__action__PickAndPlace_Feedback__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gp180_interfaces__action__PickAndPlace_Feedback * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(gp180_interfaces__action__PickAndPlace_Feedback)) {
      return false;
    }
    data = (gp180_interfaces__action__PickAndPlace_Feedback *)allocator.zero_allocate(size, sizeof(gp180_interfaces__action__PickAndPlace_Feedback), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = gp180_interfaces__action__PickAndPlace_Feedback__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        gp180_interfaces__action__PickAndPlace_Feedback__fini(&data[i - 1]);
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
gp180_interfaces__action__PickAndPlace_Feedback__Sequence__fini(gp180_interfaces__action__PickAndPlace_Feedback__Sequence * array)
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
      gp180_interfaces__action__PickAndPlace_Feedback__fini(&array->data[i]);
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

gp180_interfaces__action__PickAndPlace_Feedback__Sequence *
gp180_interfaces__action__PickAndPlace_Feedback__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gp180_interfaces__action__PickAndPlace_Feedback__Sequence * array = (gp180_interfaces__action__PickAndPlace_Feedback__Sequence *)allocator.allocate(sizeof(gp180_interfaces__action__PickAndPlace_Feedback__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = gp180_interfaces__action__PickAndPlace_Feedback__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
gp180_interfaces__action__PickAndPlace_Feedback__Sequence__destroy(gp180_interfaces__action__PickAndPlace_Feedback__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    gp180_interfaces__action__PickAndPlace_Feedback__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
gp180_interfaces__action__PickAndPlace_Feedback__Sequence__are_equal(const gp180_interfaces__action__PickAndPlace_Feedback__Sequence * lhs, const gp180_interfaces__action__PickAndPlace_Feedback__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!gp180_interfaces__action__PickAndPlace_Feedback__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
gp180_interfaces__action__PickAndPlace_Feedback__Sequence__copy(
  const gp180_interfaces__action__PickAndPlace_Feedback__Sequence * input,
  gp180_interfaces__action__PickAndPlace_Feedback__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(gp180_interfaces__action__PickAndPlace_Feedback)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(gp180_interfaces__action__PickAndPlace_Feedback);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    gp180_interfaces__action__PickAndPlace_Feedback * data =
      (gp180_interfaces__action__PickAndPlace_Feedback *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!gp180_interfaces__action__PickAndPlace_Feedback__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          gp180_interfaces__action__PickAndPlace_Feedback__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!gp180_interfaces__action__PickAndPlace_Feedback__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
#include "unique_identifier_msgs/msg/detail/uuid__functions.h"
// Member `goal`
// already included above
// #include "gp180_interfaces/action/detail/pick_and_place__functions.h"

bool
gp180_interfaces__action__PickAndPlace_SendGoal_Request__init(gp180_interfaces__action__PickAndPlace_SendGoal_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    gp180_interfaces__action__PickAndPlace_SendGoal_Request__fini(msg);
    return false;
  }
  // goal
  if (!gp180_interfaces__action__PickAndPlace_Goal__init(&msg->goal)) {
    gp180_interfaces__action__PickAndPlace_SendGoal_Request__fini(msg);
    return false;
  }
  return true;
}

void
gp180_interfaces__action__PickAndPlace_SendGoal_Request__fini(gp180_interfaces__action__PickAndPlace_SendGoal_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // goal
  gp180_interfaces__action__PickAndPlace_Goal__fini(&msg->goal);
}

bool
gp180_interfaces__action__PickAndPlace_SendGoal_Request__are_equal(const gp180_interfaces__action__PickAndPlace_SendGoal_Request * lhs, const gp180_interfaces__action__PickAndPlace_SendGoal_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  // goal
  if (!gp180_interfaces__action__PickAndPlace_Goal__are_equal(
      &(lhs->goal), &(rhs->goal)))
  {
    return false;
  }
  return true;
}

bool
gp180_interfaces__action__PickAndPlace_SendGoal_Request__copy(
  const gp180_interfaces__action__PickAndPlace_SendGoal_Request * input,
  gp180_interfaces__action__PickAndPlace_SendGoal_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  // goal
  if (!gp180_interfaces__action__PickAndPlace_Goal__copy(
      &(input->goal), &(output->goal)))
  {
    return false;
  }
  return true;
}

gp180_interfaces__action__PickAndPlace_SendGoal_Request *
gp180_interfaces__action__PickAndPlace_SendGoal_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gp180_interfaces__action__PickAndPlace_SendGoal_Request * msg = (gp180_interfaces__action__PickAndPlace_SendGoal_Request *)allocator.allocate(sizeof(gp180_interfaces__action__PickAndPlace_SendGoal_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(gp180_interfaces__action__PickAndPlace_SendGoal_Request));
  bool success = gp180_interfaces__action__PickAndPlace_SendGoal_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
gp180_interfaces__action__PickAndPlace_SendGoal_Request__destroy(gp180_interfaces__action__PickAndPlace_SendGoal_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    gp180_interfaces__action__PickAndPlace_SendGoal_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
gp180_interfaces__action__PickAndPlace_SendGoal_Request__Sequence__init(gp180_interfaces__action__PickAndPlace_SendGoal_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gp180_interfaces__action__PickAndPlace_SendGoal_Request * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(gp180_interfaces__action__PickAndPlace_SendGoal_Request)) {
      return false;
    }
    data = (gp180_interfaces__action__PickAndPlace_SendGoal_Request *)allocator.zero_allocate(size, sizeof(gp180_interfaces__action__PickAndPlace_SendGoal_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = gp180_interfaces__action__PickAndPlace_SendGoal_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        gp180_interfaces__action__PickAndPlace_SendGoal_Request__fini(&data[i - 1]);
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
gp180_interfaces__action__PickAndPlace_SendGoal_Request__Sequence__fini(gp180_interfaces__action__PickAndPlace_SendGoal_Request__Sequence * array)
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
      gp180_interfaces__action__PickAndPlace_SendGoal_Request__fini(&array->data[i]);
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

gp180_interfaces__action__PickAndPlace_SendGoal_Request__Sequence *
gp180_interfaces__action__PickAndPlace_SendGoal_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gp180_interfaces__action__PickAndPlace_SendGoal_Request__Sequence * array = (gp180_interfaces__action__PickAndPlace_SendGoal_Request__Sequence *)allocator.allocate(sizeof(gp180_interfaces__action__PickAndPlace_SendGoal_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = gp180_interfaces__action__PickAndPlace_SendGoal_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
gp180_interfaces__action__PickAndPlace_SendGoal_Request__Sequence__destroy(gp180_interfaces__action__PickAndPlace_SendGoal_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    gp180_interfaces__action__PickAndPlace_SendGoal_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
gp180_interfaces__action__PickAndPlace_SendGoal_Request__Sequence__are_equal(const gp180_interfaces__action__PickAndPlace_SendGoal_Request__Sequence * lhs, const gp180_interfaces__action__PickAndPlace_SendGoal_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!gp180_interfaces__action__PickAndPlace_SendGoal_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
gp180_interfaces__action__PickAndPlace_SendGoal_Request__Sequence__copy(
  const gp180_interfaces__action__PickAndPlace_SendGoal_Request__Sequence * input,
  gp180_interfaces__action__PickAndPlace_SendGoal_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(gp180_interfaces__action__PickAndPlace_SendGoal_Request)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(gp180_interfaces__action__PickAndPlace_SendGoal_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    gp180_interfaces__action__PickAndPlace_SendGoal_Request * data =
      (gp180_interfaces__action__PickAndPlace_SendGoal_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!gp180_interfaces__action__PickAndPlace_SendGoal_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          gp180_interfaces__action__PickAndPlace_SendGoal_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!gp180_interfaces__action__PickAndPlace_SendGoal_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
gp180_interfaces__action__PickAndPlace_SendGoal_Response__init(gp180_interfaces__action__PickAndPlace_SendGoal_Response * msg)
{
  if (!msg) {
    return false;
  }
  // accepted
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    gp180_interfaces__action__PickAndPlace_SendGoal_Response__fini(msg);
    return false;
  }
  return true;
}

void
gp180_interfaces__action__PickAndPlace_SendGoal_Response__fini(gp180_interfaces__action__PickAndPlace_SendGoal_Response * msg)
{
  if (!msg) {
    return;
  }
  // accepted
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
}

bool
gp180_interfaces__action__PickAndPlace_SendGoal_Response__are_equal(const gp180_interfaces__action__PickAndPlace_SendGoal_Response * lhs, const gp180_interfaces__action__PickAndPlace_SendGoal_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // accepted
  if (lhs->accepted != rhs->accepted) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->stamp), &(rhs->stamp)))
  {
    return false;
  }
  return true;
}

bool
gp180_interfaces__action__PickAndPlace_SendGoal_Response__copy(
  const gp180_interfaces__action__PickAndPlace_SendGoal_Response * input,
  gp180_interfaces__action__PickAndPlace_SendGoal_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // accepted
  output->accepted = input->accepted;
  // stamp
  if (!builtin_interfaces__msg__Time__copy(
      &(input->stamp), &(output->stamp)))
  {
    return false;
  }
  return true;
}

gp180_interfaces__action__PickAndPlace_SendGoal_Response *
gp180_interfaces__action__PickAndPlace_SendGoal_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gp180_interfaces__action__PickAndPlace_SendGoal_Response * msg = (gp180_interfaces__action__PickAndPlace_SendGoal_Response *)allocator.allocate(sizeof(gp180_interfaces__action__PickAndPlace_SendGoal_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(gp180_interfaces__action__PickAndPlace_SendGoal_Response));
  bool success = gp180_interfaces__action__PickAndPlace_SendGoal_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
gp180_interfaces__action__PickAndPlace_SendGoal_Response__destroy(gp180_interfaces__action__PickAndPlace_SendGoal_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    gp180_interfaces__action__PickAndPlace_SendGoal_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
gp180_interfaces__action__PickAndPlace_SendGoal_Response__Sequence__init(gp180_interfaces__action__PickAndPlace_SendGoal_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gp180_interfaces__action__PickAndPlace_SendGoal_Response * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(gp180_interfaces__action__PickAndPlace_SendGoal_Response)) {
      return false;
    }
    data = (gp180_interfaces__action__PickAndPlace_SendGoal_Response *)allocator.zero_allocate(size, sizeof(gp180_interfaces__action__PickAndPlace_SendGoal_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = gp180_interfaces__action__PickAndPlace_SendGoal_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        gp180_interfaces__action__PickAndPlace_SendGoal_Response__fini(&data[i - 1]);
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
gp180_interfaces__action__PickAndPlace_SendGoal_Response__Sequence__fini(gp180_interfaces__action__PickAndPlace_SendGoal_Response__Sequence * array)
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
      gp180_interfaces__action__PickAndPlace_SendGoal_Response__fini(&array->data[i]);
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

gp180_interfaces__action__PickAndPlace_SendGoal_Response__Sequence *
gp180_interfaces__action__PickAndPlace_SendGoal_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gp180_interfaces__action__PickAndPlace_SendGoal_Response__Sequence * array = (gp180_interfaces__action__PickAndPlace_SendGoal_Response__Sequence *)allocator.allocate(sizeof(gp180_interfaces__action__PickAndPlace_SendGoal_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = gp180_interfaces__action__PickAndPlace_SendGoal_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
gp180_interfaces__action__PickAndPlace_SendGoal_Response__Sequence__destroy(gp180_interfaces__action__PickAndPlace_SendGoal_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    gp180_interfaces__action__PickAndPlace_SendGoal_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
gp180_interfaces__action__PickAndPlace_SendGoal_Response__Sequence__are_equal(const gp180_interfaces__action__PickAndPlace_SendGoal_Response__Sequence * lhs, const gp180_interfaces__action__PickAndPlace_SendGoal_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!gp180_interfaces__action__PickAndPlace_SendGoal_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
gp180_interfaces__action__PickAndPlace_SendGoal_Response__Sequence__copy(
  const gp180_interfaces__action__PickAndPlace_SendGoal_Response__Sequence * input,
  gp180_interfaces__action__PickAndPlace_SendGoal_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(gp180_interfaces__action__PickAndPlace_SendGoal_Response)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(gp180_interfaces__action__PickAndPlace_SendGoal_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    gp180_interfaces__action__PickAndPlace_SendGoal_Response * data =
      (gp180_interfaces__action__PickAndPlace_SendGoal_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!gp180_interfaces__action__PickAndPlace_SendGoal_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          gp180_interfaces__action__PickAndPlace_SendGoal_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!gp180_interfaces__action__PickAndPlace_SendGoal_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `info`
#include "service_msgs/msg/detail/service_event_info__functions.h"
// Member `request`
// Member `response`
// already included above
// #include "gp180_interfaces/action/detail/pick_and_place__functions.h"

bool
gp180_interfaces__action__PickAndPlace_SendGoal_Event__init(gp180_interfaces__action__PickAndPlace_SendGoal_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    gp180_interfaces__action__PickAndPlace_SendGoal_Event__fini(msg);
    return false;
  }
  // request
  if (!gp180_interfaces__action__PickAndPlace_SendGoal_Request__Sequence__init(&msg->request, 0)) {
    gp180_interfaces__action__PickAndPlace_SendGoal_Event__fini(msg);
    return false;
  }
  // response
  if (!gp180_interfaces__action__PickAndPlace_SendGoal_Response__Sequence__init(&msg->response, 0)) {
    gp180_interfaces__action__PickAndPlace_SendGoal_Event__fini(msg);
    return false;
  }
  return true;
}

void
gp180_interfaces__action__PickAndPlace_SendGoal_Event__fini(gp180_interfaces__action__PickAndPlace_SendGoal_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  gp180_interfaces__action__PickAndPlace_SendGoal_Request__Sequence__fini(&msg->request);
  // response
  gp180_interfaces__action__PickAndPlace_SendGoal_Response__Sequence__fini(&msg->response);
}

bool
gp180_interfaces__action__PickAndPlace_SendGoal_Event__are_equal(const gp180_interfaces__action__PickAndPlace_SendGoal_Event * lhs, const gp180_interfaces__action__PickAndPlace_SendGoal_Event * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // request
  if (!gp180_interfaces__action__PickAndPlace_SendGoal_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!gp180_interfaces__action__PickAndPlace_SendGoal_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
gp180_interfaces__action__PickAndPlace_SendGoal_Event__copy(
  const gp180_interfaces__action__PickAndPlace_SendGoal_Event * input,
  gp180_interfaces__action__PickAndPlace_SendGoal_Event * output)
{
  if (!input || !output) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // request
  if (!gp180_interfaces__action__PickAndPlace_SendGoal_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!gp180_interfaces__action__PickAndPlace_SendGoal_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

gp180_interfaces__action__PickAndPlace_SendGoal_Event *
gp180_interfaces__action__PickAndPlace_SendGoal_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gp180_interfaces__action__PickAndPlace_SendGoal_Event * msg = (gp180_interfaces__action__PickAndPlace_SendGoal_Event *)allocator.allocate(sizeof(gp180_interfaces__action__PickAndPlace_SendGoal_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(gp180_interfaces__action__PickAndPlace_SendGoal_Event));
  bool success = gp180_interfaces__action__PickAndPlace_SendGoal_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
gp180_interfaces__action__PickAndPlace_SendGoal_Event__destroy(gp180_interfaces__action__PickAndPlace_SendGoal_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    gp180_interfaces__action__PickAndPlace_SendGoal_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
gp180_interfaces__action__PickAndPlace_SendGoal_Event__Sequence__init(gp180_interfaces__action__PickAndPlace_SendGoal_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gp180_interfaces__action__PickAndPlace_SendGoal_Event * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(gp180_interfaces__action__PickAndPlace_SendGoal_Event)) {
      return false;
    }
    data = (gp180_interfaces__action__PickAndPlace_SendGoal_Event *)allocator.zero_allocate(size, sizeof(gp180_interfaces__action__PickAndPlace_SendGoal_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = gp180_interfaces__action__PickAndPlace_SendGoal_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        gp180_interfaces__action__PickAndPlace_SendGoal_Event__fini(&data[i - 1]);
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
gp180_interfaces__action__PickAndPlace_SendGoal_Event__Sequence__fini(gp180_interfaces__action__PickAndPlace_SendGoal_Event__Sequence * array)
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
      gp180_interfaces__action__PickAndPlace_SendGoal_Event__fini(&array->data[i]);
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

gp180_interfaces__action__PickAndPlace_SendGoal_Event__Sequence *
gp180_interfaces__action__PickAndPlace_SendGoal_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gp180_interfaces__action__PickAndPlace_SendGoal_Event__Sequence * array = (gp180_interfaces__action__PickAndPlace_SendGoal_Event__Sequence *)allocator.allocate(sizeof(gp180_interfaces__action__PickAndPlace_SendGoal_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = gp180_interfaces__action__PickAndPlace_SendGoal_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
gp180_interfaces__action__PickAndPlace_SendGoal_Event__Sequence__destroy(gp180_interfaces__action__PickAndPlace_SendGoal_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    gp180_interfaces__action__PickAndPlace_SendGoal_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
gp180_interfaces__action__PickAndPlace_SendGoal_Event__Sequence__are_equal(const gp180_interfaces__action__PickAndPlace_SendGoal_Event__Sequence * lhs, const gp180_interfaces__action__PickAndPlace_SendGoal_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!gp180_interfaces__action__PickAndPlace_SendGoal_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
gp180_interfaces__action__PickAndPlace_SendGoal_Event__Sequence__copy(
  const gp180_interfaces__action__PickAndPlace_SendGoal_Event__Sequence * input,
  gp180_interfaces__action__PickAndPlace_SendGoal_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(gp180_interfaces__action__PickAndPlace_SendGoal_Event)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(gp180_interfaces__action__PickAndPlace_SendGoal_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    gp180_interfaces__action__PickAndPlace_SendGoal_Event * data =
      (gp180_interfaces__action__PickAndPlace_SendGoal_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!gp180_interfaces__action__PickAndPlace_SendGoal_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          gp180_interfaces__action__PickAndPlace_SendGoal_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!gp180_interfaces__action__PickAndPlace_SendGoal_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__functions.h"

bool
gp180_interfaces__action__PickAndPlace_GetResult_Request__init(gp180_interfaces__action__PickAndPlace_GetResult_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    gp180_interfaces__action__PickAndPlace_GetResult_Request__fini(msg);
    return false;
  }
  return true;
}

void
gp180_interfaces__action__PickAndPlace_GetResult_Request__fini(gp180_interfaces__action__PickAndPlace_GetResult_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
}

bool
gp180_interfaces__action__PickAndPlace_GetResult_Request__are_equal(const gp180_interfaces__action__PickAndPlace_GetResult_Request * lhs, const gp180_interfaces__action__PickAndPlace_GetResult_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  return true;
}

bool
gp180_interfaces__action__PickAndPlace_GetResult_Request__copy(
  const gp180_interfaces__action__PickAndPlace_GetResult_Request * input,
  gp180_interfaces__action__PickAndPlace_GetResult_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  return true;
}

gp180_interfaces__action__PickAndPlace_GetResult_Request *
gp180_interfaces__action__PickAndPlace_GetResult_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gp180_interfaces__action__PickAndPlace_GetResult_Request * msg = (gp180_interfaces__action__PickAndPlace_GetResult_Request *)allocator.allocate(sizeof(gp180_interfaces__action__PickAndPlace_GetResult_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(gp180_interfaces__action__PickAndPlace_GetResult_Request));
  bool success = gp180_interfaces__action__PickAndPlace_GetResult_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
gp180_interfaces__action__PickAndPlace_GetResult_Request__destroy(gp180_interfaces__action__PickAndPlace_GetResult_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    gp180_interfaces__action__PickAndPlace_GetResult_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
gp180_interfaces__action__PickAndPlace_GetResult_Request__Sequence__init(gp180_interfaces__action__PickAndPlace_GetResult_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gp180_interfaces__action__PickAndPlace_GetResult_Request * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(gp180_interfaces__action__PickAndPlace_GetResult_Request)) {
      return false;
    }
    data = (gp180_interfaces__action__PickAndPlace_GetResult_Request *)allocator.zero_allocate(size, sizeof(gp180_interfaces__action__PickAndPlace_GetResult_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = gp180_interfaces__action__PickAndPlace_GetResult_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        gp180_interfaces__action__PickAndPlace_GetResult_Request__fini(&data[i - 1]);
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
gp180_interfaces__action__PickAndPlace_GetResult_Request__Sequence__fini(gp180_interfaces__action__PickAndPlace_GetResult_Request__Sequence * array)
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
      gp180_interfaces__action__PickAndPlace_GetResult_Request__fini(&array->data[i]);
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

gp180_interfaces__action__PickAndPlace_GetResult_Request__Sequence *
gp180_interfaces__action__PickAndPlace_GetResult_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gp180_interfaces__action__PickAndPlace_GetResult_Request__Sequence * array = (gp180_interfaces__action__PickAndPlace_GetResult_Request__Sequence *)allocator.allocate(sizeof(gp180_interfaces__action__PickAndPlace_GetResult_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = gp180_interfaces__action__PickAndPlace_GetResult_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
gp180_interfaces__action__PickAndPlace_GetResult_Request__Sequence__destroy(gp180_interfaces__action__PickAndPlace_GetResult_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    gp180_interfaces__action__PickAndPlace_GetResult_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
gp180_interfaces__action__PickAndPlace_GetResult_Request__Sequence__are_equal(const gp180_interfaces__action__PickAndPlace_GetResult_Request__Sequence * lhs, const gp180_interfaces__action__PickAndPlace_GetResult_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!gp180_interfaces__action__PickAndPlace_GetResult_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
gp180_interfaces__action__PickAndPlace_GetResult_Request__Sequence__copy(
  const gp180_interfaces__action__PickAndPlace_GetResult_Request__Sequence * input,
  gp180_interfaces__action__PickAndPlace_GetResult_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(gp180_interfaces__action__PickAndPlace_GetResult_Request)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(gp180_interfaces__action__PickAndPlace_GetResult_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    gp180_interfaces__action__PickAndPlace_GetResult_Request * data =
      (gp180_interfaces__action__PickAndPlace_GetResult_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!gp180_interfaces__action__PickAndPlace_GetResult_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          gp180_interfaces__action__PickAndPlace_GetResult_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!gp180_interfaces__action__PickAndPlace_GetResult_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `result`
// already included above
// #include "gp180_interfaces/action/detail/pick_and_place__functions.h"

bool
gp180_interfaces__action__PickAndPlace_GetResult_Response__init(gp180_interfaces__action__PickAndPlace_GetResult_Response * msg)
{
  if (!msg) {
    return false;
  }
  // status
  // result
  if (!gp180_interfaces__action__PickAndPlace_Result__init(&msg->result)) {
    gp180_interfaces__action__PickAndPlace_GetResult_Response__fini(msg);
    return false;
  }
  return true;
}

void
gp180_interfaces__action__PickAndPlace_GetResult_Response__fini(gp180_interfaces__action__PickAndPlace_GetResult_Response * msg)
{
  if (!msg) {
    return;
  }
  // status
  // result
  gp180_interfaces__action__PickAndPlace_Result__fini(&msg->result);
}

bool
gp180_interfaces__action__PickAndPlace_GetResult_Response__are_equal(const gp180_interfaces__action__PickAndPlace_GetResult_Response * lhs, const gp180_interfaces__action__PickAndPlace_GetResult_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  // result
  if (!gp180_interfaces__action__PickAndPlace_Result__are_equal(
      &(lhs->result), &(rhs->result)))
  {
    return false;
  }
  return true;
}

bool
gp180_interfaces__action__PickAndPlace_GetResult_Response__copy(
  const gp180_interfaces__action__PickAndPlace_GetResult_Response * input,
  gp180_interfaces__action__PickAndPlace_GetResult_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // status
  output->status = input->status;
  // result
  if (!gp180_interfaces__action__PickAndPlace_Result__copy(
      &(input->result), &(output->result)))
  {
    return false;
  }
  return true;
}

gp180_interfaces__action__PickAndPlace_GetResult_Response *
gp180_interfaces__action__PickAndPlace_GetResult_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gp180_interfaces__action__PickAndPlace_GetResult_Response * msg = (gp180_interfaces__action__PickAndPlace_GetResult_Response *)allocator.allocate(sizeof(gp180_interfaces__action__PickAndPlace_GetResult_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(gp180_interfaces__action__PickAndPlace_GetResult_Response));
  bool success = gp180_interfaces__action__PickAndPlace_GetResult_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
gp180_interfaces__action__PickAndPlace_GetResult_Response__destroy(gp180_interfaces__action__PickAndPlace_GetResult_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    gp180_interfaces__action__PickAndPlace_GetResult_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
gp180_interfaces__action__PickAndPlace_GetResult_Response__Sequence__init(gp180_interfaces__action__PickAndPlace_GetResult_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gp180_interfaces__action__PickAndPlace_GetResult_Response * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(gp180_interfaces__action__PickAndPlace_GetResult_Response)) {
      return false;
    }
    data = (gp180_interfaces__action__PickAndPlace_GetResult_Response *)allocator.zero_allocate(size, sizeof(gp180_interfaces__action__PickAndPlace_GetResult_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = gp180_interfaces__action__PickAndPlace_GetResult_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        gp180_interfaces__action__PickAndPlace_GetResult_Response__fini(&data[i - 1]);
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
gp180_interfaces__action__PickAndPlace_GetResult_Response__Sequence__fini(gp180_interfaces__action__PickAndPlace_GetResult_Response__Sequence * array)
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
      gp180_interfaces__action__PickAndPlace_GetResult_Response__fini(&array->data[i]);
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

gp180_interfaces__action__PickAndPlace_GetResult_Response__Sequence *
gp180_interfaces__action__PickAndPlace_GetResult_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gp180_interfaces__action__PickAndPlace_GetResult_Response__Sequence * array = (gp180_interfaces__action__PickAndPlace_GetResult_Response__Sequence *)allocator.allocate(sizeof(gp180_interfaces__action__PickAndPlace_GetResult_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = gp180_interfaces__action__PickAndPlace_GetResult_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
gp180_interfaces__action__PickAndPlace_GetResult_Response__Sequence__destroy(gp180_interfaces__action__PickAndPlace_GetResult_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    gp180_interfaces__action__PickAndPlace_GetResult_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
gp180_interfaces__action__PickAndPlace_GetResult_Response__Sequence__are_equal(const gp180_interfaces__action__PickAndPlace_GetResult_Response__Sequence * lhs, const gp180_interfaces__action__PickAndPlace_GetResult_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!gp180_interfaces__action__PickAndPlace_GetResult_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
gp180_interfaces__action__PickAndPlace_GetResult_Response__Sequence__copy(
  const gp180_interfaces__action__PickAndPlace_GetResult_Response__Sequence * input,
  gp180_interfaces__action__PickAndPlace_GetResult_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(gp180_interfaces__action__PickAndPlace_GetResult_Response)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(gp180_interfaces__action__PickAndPlace_GetResult_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    gp180_interfaces__action__PickAndPlace_GetResult_Response * data =
      (gp180_interfaces__action__PickAndPlace_GetResult_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!gp180_interfaces__action__PickAndPlace_GetResult_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          gp180_interfaces__action__PickAndPlace_GetResult_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!gp180_interfaces__action__PickAndPlace_GetResult_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `info`
// already included above
// #include "service_msgs/msg/detail/service_event_info__functions.h"
// Member `request`
// Member `response`
// already included above
// #include "gp180_interfaces/action/detail/pick_and_place__functions.h"

bool
gp180_interfaces__action__PickAndPlace_GetResult_Event__init(gp180_interfaces__action__PickAndPlace_GetResult_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    gp180_interfaces__action__PickAndPlace_GetResult_Event__fini(msg);
    return false;
  }
  // request
  if (!gp180_interfaces__action__PickAndPlace_GetResult_Request__Sequence__init(&msg->request, 0)) {
    gp180_interfaces__action__PickAndPlace_GetResult_Event__fini(msg);
    return false;
  }
  // response
  if (!gp180_interfaces__action__PickAndPlace_GetResult_Response__Sequence__init(&msg->response, 0)) {
    gp180_interfaces__action__PickAndPlace_GetResult_Event__fini(msg);
    return false;
  }
  return true;
}

void
gp180_interfaces__action__PickAndPlace_GetResult_Event__fini(gp180_interfaces__action__PickAndPlace_GetResult_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  gp180_interfaces__action__PickAndPlace_GetResult_Request__Sequence__fini(&msg->request);
  // response
  gp180_interfaces__action__PickAndPlace_GetResult_Response__Sequence__fini(&msg->response);
}

bool
gp180_interfaces__action__PickAndPlace_GetResult_Event__are_equal(const gp180_interfaces__action__PickAndPlace_GetResult_Event * lhs, const gp180_interfaces__action__PickAndPlace_GetResult_Event * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  // request
  if (!gp180_interfaces__action__PickAndPlace_GetResult_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!gp180_interfaces__action__PickAndPlace_GetResult_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
gp180_interfaces__action__PickAndPlace_GetResult_Event__copy(
  const gp180_interfaces__action__PickAndPlace_GetResult_Event * input,
  gp180_interfaces__action__PickAndPlace_GetResult_Event * output)
{
  if (!input || !output) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  // request
  if (!gp180_interfaces__action__PickAndPlace_GetResult_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!gp180_interfaces__action__PickAndPlace_GetResult_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

gp180_interfaces__action__PickAndPlace_GetResult_Event *
gp180_interfaces__action__PickAndPlace_GetResult_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gp180_interfaces__action__PickAndPlace_GetResult_Event * msg = (gp180_interfaces__action__PickAndPlace_GetResult_Event *)allocator.allocate(sizeof(gp180_interfaces__action__PickAndPlace_GetResult_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(gp180_interfaces__action__PickAndPlace_GetResult_Event));
  bool success = gp180_interfaces__action__PickAndPlace_GetResult_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
gp180_interfaces__action__PickAndPlace_GetResult_Event__destroy(gp180_interfaces__action__PickAndPlace_GetResult_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    gp180_interfaces__action__PickAndPlace_GetResult_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
gp180_interfaces__action__PickAndPlace_GetResult_Event__Sequence__init(gp180_interfaces__action__PickAndPlace_GetResult_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gp180_interfaces__action__PickAndPlace_GetResult_Event * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(gp180_interfaces__action__PickAndPlace_GetResult_Event)) {
      return false;
    }
    data = (gp180_interfaces__action__PickAndPlace_GetResult_Event *)allocator.zero_allocate(size, sizeof(gp180_interfaces__action__PickAndPlace_GetResult_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = gp180_interfaces__action__PickAndPlace_GetResult_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        gp180_interfaces__action__PickAndPlace_GetResult_Event__fini(&data[i - 1]);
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
gp180_interfaces__action__PickAndPlace_GetResult_Event__Sequence__fini(gp180_interfaces__action__PickAndPlace_GetResult_Event__Sequence * array)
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
      gp180_interfaces__action__PickAndPlace_GetResult_Event__fini(&array->data[i]);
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

gp180_interfaces__action__PickAndPlace_GetResult_Event__Sequence *
gp180_interfaces__action__PickAndPlace_GetResult_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gp180_interfaces__action__PickAndPlace_GetResult_Event__Sequence * array = (gp180_interfaces__action__PickAndPlace_GetResult_Event__Sequence *)allocator.allocate(sizeof(gp180_interfaces__action__PickAndPlace_GetResult_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = gp180_interfaces__action__PickAndPlace_GetResult_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
gp180_interfaces__action__PickAndPlace_GetResult_Event__Sequence__destroy(gp180_interfaces__action__PickAndPlace_GetResult_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    gp180_interfaces__action__PickAndPlace_GetResult_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
gp180_interfaces__action__PickAndPlace_GetResult_Event__Sequence__are_equal(const gp180_interfaces__action__PickAndPlace_GetResult_Event__Sequence * lhs, const gp180_interfaces__action__PickAndPlace_GetResult_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!gp180_interfaces__action__PickAndPlace_GetResult_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
gp180_interfaces__action__PickAndPlace_GetResult_Event__Sequence__copy(
  const gp180_interfaces__action__PickAndPlace_GetResult_Event__Sequence * input,
  gp180_interfaces__action__PickAndPlace_GetResult_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(gp180_interfaces__action__PickAndPlace_GetResult_Event)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(gp180_interfaces__action__PickAndPlace_GetResult_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    gp180_interfaces__action__PickAndPlace_GetResult_Event * data =
      (gp180_interfaces__action__PickAndPlace_GetResult_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!gp180_interfaces__action__PickAndPlace_GetResult_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          gp180_interfaces__action__PickAndPlace_GetResult_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!gp180_interfaces__action__PickAndPlace_GetResult_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__functions.h"
// Member `feedback`
// already included above
// #include "gp180_interfaces/action/detail/pick_and_place__functions.h"

bool
gp180_interfaces__action__PickAndPlace_FeedbackMessage__init(gp180_interfaces__action__PickAndPlace_FeedbackMessage * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    gp180_interfaces__action__PickAndPlace_FeedbackMessage__fini(msg);
    return false;
  }
  // feedback
  if (!gp180_interfaces__action__PickAndPlace_Feedback__init(&msg->feedback)) {
    gp180_interfaces__action__PickAndPlace_FeedbackMessage__fini(msg);
    return false;
  }
  return true;
}

void
gp180_interfaces__action__PickAndPlace_FeedbackMessage__fini(gp180_interfaces__action__PickAndPlace_FeedbackMessage * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // feedback
  gp180_interfaces__action__PickAndPlace_Feedback__fini(&msg->feedback);
}

bool
gp180_interfaces__action__PickAndPlace_FeedbackMessage__are_equal(const gp180_interfaces__action__PickAndPlace_FeedbackMessage * lhs, const gp180_interfaces__action__PickAndPlace_FeedbackMessage * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  // feedback
  if (!gp180_interfaces__action__PickAndPlace_Feedback__are_equal(
      &(lhs->feedback), &(rhs->feedback)))
  {
    return false;
  }
  return true;
}

bool
gp180_interfaces__action__PickAndPlace_FeedbackMessage__copy(
  const gp180_interfaces__action__PickAndPlace_FeedbackMessage * input,
  gp180_interfaces__action__PickAndPlace_FeedbackMessage * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  // feedback
  if (!gp180_interfaces__action__PickAndPlace_Feedback__copy(
      &(input->feedback), &(output->feedback)))
  {
    return false;
  }
  return true;
}

gp180_interfaces__action__PickAndPlace_FeedbackMessage *
gp180_interfaces__action__PickAndPlace_FeedbackMessage__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gp180_interfaces__action__PickAndPlace_FeedbackMessage * msg = (gp180_interfaces__action__PickAndPlace_FeedbackMessage *)allocator.allocate(sizeof(gp180_interfaces__action__PickAndPlace_FeedbackMessage), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(gp180_interfaces__action__PickAndPlace_FeedbackMessage));
  bool success = gp180_interfaces__action__PickAndPlace_FeedbackMessage__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
gp180_interfaces__action__PickAndPlace_FeedbackMessage__destroy(gp180_interfaces__action__PickAndPlace_FeedbackMessage * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    gp180_interfaces__action__PickAndPlace_FeedbackMessage__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
gp180_interfaces__action__PickAndPlace_FeedbackMessage__Sequence__init(gp180_interfaces__action__PickAndPlace_FeedbackMessage__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gp180_interfaces__action__PickAndPlace_FeedbackMessage * data = NULL;

  if (size) {
    if (size > SIZE_MAX / sizeof(gp180_interfaces__action__PickAndPlace_FeedbackMessage)) {
      return false;
    }
    data = (gp180_interfaces__action__PickAndPlace_FeedbackMessage *)allocator.zero_allocate(size, sizeof(gp180_interfaces__action__PickAndPlace_FeedbackMessage), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = gp180_interfaces__action__PickAndPlace_FeedbackMessage__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        gp180_interfaces__action__PickAndPlace_FeedbackMessage__fini(&data[i - 1]);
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
gp180_interfaces__action__PickAndPlace_FeedbackMessage__Sequence__fini(gp180_interfaces__action__PickAndPlace_FeedbackMessage__Sequence * array)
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
      gp180_interfaces__action__PickAndPlace_FeedbackMessage__fini(&array->data[i]);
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

gp180_interfaces__action__PickAndPlace_FeedbackMessage__Sequence *
gp180_interfaces__action__PickAndPlace_FeedbackMessage__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  gp180_interfaces__action__PickAndPlace_FeedbackMessage__Sequence * array = (gp180_interfaces__action__PickAndPlace_FeedbackMessage__Sequence *)allocator.allocate(sizeof(gp180_interfaces__action__PickAndPlace_FeedbackMessage__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = gp180_interfaces__action__PickAndPlace_FeedbackMessage__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
gp180_interfaces__action__PickAndPlace_FeedbackMessage__Sequence__destroy(gp180_interfaces__action__PickAndPlace_FeedbackMessage__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    gp180_interfaces__action__PickAndPlace_FeedbackMessage__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
gp180_interfaces__action__PickAndPlace_FeedbackMessage__Sequence__are_equal(const gp180_interfaces__action__PickAndPlace_FeedbackMessage__Sequence * lhs, const gp180_interfaces__action__PickAndPlace_FeedbackMessage__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!gp180_interfaces__action__PickAndPlace_FeedbackMessage__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
gp180_interfaces__action__PickAndPlace_FeedbackMessage__Sequence__copy(
  const gp180_interfaces__action__PickAndPlace_FeedbackMessage__Sequence * input,
  gp180_interfaces__action__PickAndPlace_FeedbackMessage__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    if (input->size > SIZE_MAX / sizeof(gp180_interfaces__action__PickAndPlace_FeedbackMessage)) {
      return false;
    }
    const size_t allocation_size =
      input->size * sizeof(gp180_interfaces__action__PickAndPlace_FeedbackMessage);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    gp180_interfaces__action__PickAndPlace_FeedbackMessage * data =
      (gp180_interfaces__action__PickAndPlace_FeedbackMessage *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!gp180_interfaces__action__PickAndPlace_FeedbackMessage__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          gp180_interfaces__action__PickAndPlace_FeedbackMessage__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!gp180_interfaces__action__PickAndPlace_FeedbackMessage__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
