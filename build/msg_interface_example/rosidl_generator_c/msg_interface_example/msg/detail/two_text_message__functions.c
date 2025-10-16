// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from msg_interface_example:msg/TwoTextMessage.idl
// generated code does not contain a copyright notice
#include "msg_interface_example/msg/detail/two_text_message__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"
// Member `text_a`
// Member `text_b`
#include "rosidl_runtime_c/string_functions.h"

bool
msg_interface_example__msg__TwoTextMessage__init(msg_interface_example__msg__TwoTextMessage * msg)
{
  if (!msg) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    msg_interface_example__msg__TwoTextMessage__fini(msg);
    return false;
  }
  // text_a
  if (!rosidl_runtime_c__String__init(&msg->text_a)) {
    msg_interface_example__msg__TwoTextMessage__fini(msg);
    return false;
  }
  // text_b
  if (!rosidl_runtime_c__String__init(&msg->text_b)) {
    msg_interface_example__msg__TwoTextMessage__fini(msg);
    return false;
  }
  return true;
}

void
msg_interface_example__msg__TwoTextMessage__fini(msg_interface_example__msg__TwoTextMessage * msg)
{
  if (!msg) {
    return;
  }
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
  // text_a
  rosidl_runtime_c__String__fini(&msg->text_a);
  // text_b
  rosidl_runtime_c__String__fini(&msg->text_b);
}

bool
msg_interface_example__msg__TwoTextMessage__are_equal(const msg_interface_example__msg__TwoTextMessage * lhs, const msg_interface_example__msg__TwoTextMessage * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->stamp), &(rhs->stamp)))
  {
    return false;
  }
  // text_a
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->text_a), &(rhs->text_a)))
  {
    return false;
  }
  // text_b
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->text_b), &(rhs->text_b)))
  {
    return false;
  }
  return true;
}

bool
msg_interface_example__msg__TwoTextMessage__copy(
  const msg_interface_example__msg__TwoTextMessage * input,
  msg_interface_example__msg__TwoTextMessage * output)
{
  if (!input || !output) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__copy(
      &(input->stamp), &(output->stamp)))
  {
    return false;
  }
  // text_a
  if (!rosidl_runtime_c__String__copy(
      &(input->text_a), &(output->text_a)))
  {
    return false;
  }
  // text_b
  if (!rosidl_runtime_c__String__copy(
      &(input->text_b), &(output->text_b)))
  {
    return false;
  }
  return true;
}

msg_interface_example__msg__TwoTextMessage *
msg_interface_example__msg__TwoTextMessage__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__msg__TwoTextMessage * msg = (msg_interface_example__msg__TwoTextMessage *)allocator.allocate(sizeof(msg_interface_example__msg__TwoTextMessage), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(msg_interface_example__msg__TwoTextMessage));
  bool success = msg_interface_example__msg__TwoTextMessage__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
msg_interface_example__msg__TwoTextMessage__destroy(msg_interface_example__msg__TwoTextMessage * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    msg_interface_example__msg__TwoTextMessage__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
msg_interface_example__msg__TwoTextMessage__Sequence__init(msg_interface_example__msg__TwoTextMessage__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__msg__TwoTextMessage * data = NULL;

  if (size) {
    data = (msg_interface_example__msg__TwoTextMessage *)allocator.zero_allocate(size, sizeof(msg_interface_example__msg__TwoTextMessage), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = msg_interface_example__msg__TwoTextMessage__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        msg_interface_example__msg__TwoTextMessage__fini(&data[i - 1]);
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
msg_interface_example__msg__TwoTextMessage__Sequence__fini(msg_interface_example__msg__TwoTextMessage__Sequence * array)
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
      msg_interface_example__msg__TwoTextMessage__fini(&array->data[i]);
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

msg_interface_example__msg__TwoTextMessage__Sequence *
msg_interface_example__msg__TwoTextMessage__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__msg__TwoTextMessage__Sequence * array = (msg_interface_example__msg__TwoTextMessage__Sequence *)allocator.allocate(sizeof(msg_interface_example__msg__TwoTextMessage__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = msg_interface_example__msg__TwoTextMessage__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
msg_interface_example__msg__TwoTextMessage__Sequence__destroy(msg_interface_example__msg__TwoTextMessage__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    msg_interface_example__msg__TwoTextMessage__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
msg_interface_example__msg__TwoTextMessage__Sequence__are_equal(const msg_interface_example__msg__TwoTextMessage__Sequence * lhs, const msg_interface_example__msg__TwoTextMessage__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!msg_interface_example__msg__TwoTextMessage__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
msg_interface_example__msg__TwoTextMessage__Sequence__copy(
  const msg_interface_example__msg__TwoTextMessage__Sequence * input,
  msg_interface_example__msg__TwoTextMessage__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(msg_interface_example__msg__TwoTextMessage);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    msg_interface_example__msg__TwoTextMessage * data =
      (msg_interface_example__msg__TwoTextMessage *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!msg_interface_example__msg__TwoTextMessage__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          msg_interface_example__msg__TwoTextMessage__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!msg_interface_example__msg__TwoTextMessage__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
