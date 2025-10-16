// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from msg_interface_example:action/Calculator.idl
// generated code does not contain a copyright notice
#include "msg_interface_example/action/detail/calculator__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `char_operator`
#include "rosidl_runtime_c/string_functions.h"

bool
msg_interface_example__action__Calculator_Goal__init(msg_interface_example__action__Calculator_Goal * msg)
{
  if (!msg) {
    return false;
  }
  // num_a
  // num_b
  // char_operator
  if (!rosidl_runtime_c__String__init(&msg->char_operator)) {
    msg_interface_example__action__Calculator_Goal__fini(msg);
    return false;
  }
  return true;
}

void
msg_interface_example__action__Calculator_Goal__fini(msg_interface_example__action__Calculator_Goal * msg)
{
  if (!msg) {
    return;
  }
  // num_a
  // num_b
  // char_operator
  rosidl_runtime_c__String__fini(&msg->char_operator);
}

bool
msg_interface_example__action__Calculator_Goal__are_equal(const msg_interface_example__action__Calculator_Goal * lhs, const msg_interface_example__action__Calculator_Goal * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // num_a
  if (lhs->num_a != rhs->num_a) {
    return false;
  }
  // num_b
  if (lhs->num_b != rhs->num_b) {
    return false;
  }
  // char_operator
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->char_operator), &(rhs->char_operator)))
  {
    return false;
  }
  return true;
}

bool
msg_interface_example__action__Calculator_Goal__copy(
  const msg_interface_example__action__Calculator_Goal * input,
  msg_interface_example__action__Calculator_Goal * output)
{
  if (!input || !output) {
    return false;
  }
  // num_a
  output->num_a = input->num_a;
  // num_b
  output->num_b = input->num_b;
  // char_operator
  if (!rosidl_runtime_c__String__copy(
      &(input->char_operator), &(output->char_operator)))
  {
    return false;
  }
  return true;
}

msg_interface_example__action__Calculator_Goal *
msg_interface_example__action__Calculator_Goal__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__action__Calculator_Goal * msg = (msg_interface_example__action__Calculator_Goal *)allocator.allocate(sizeof(msg_interface_example__action__Calculator_Goal), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(msg_interface_example__action__Calculator_Goal));
  bool success = msg_interface_example__action__Calculator_Goal__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
msg_interface_example__action__Calculator_Goal__destroy(msg_interface_example__action__Calculator_Goal * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    msg_interface_example__action__Calculator_Goal__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
msg_interface_example__action__Calculator_Goal__Sequence__init(msg_interface_example__action__Calculator_Goal__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__action__Calculator_Goal * data = NULL;

  if (size) {
    data = (msg_interface_example__action__Calculator_Goal *)allocator.zero_allocate(size, sizeof(msg_interface_example__action__Calculator_Goal), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = msg_interface_example__action__Calculator_Goal__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        msg_interface_example__action__Calculator_Goal__fini(&data[i - 1]);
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
msg_interface_example__action__Calculator_Goal__Sequence__fini(msg_interface_example__action__Calculator_Goal__Sequence * array)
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
      msg_interface_example__action__Calculator_Goal__fini(&array->data[i]);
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

msg_interface_example__action__Calculator_Goal__Sequence *
msg_interface_example__action__Calculator_Goal__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__action__Calculator_Goal__Sequence * array = (msg_interface_example__action__Calculator_Goal__Sequence *)allocator.allocate(sizeof(msg_interface_example__action__Calculator_Goal__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = msg_interface_example__action__Calculator_Goal__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
msg_interface_example__action__Calculator_Goal__Sequence__destroy(msg_interface_example__action__Calculator_Goal__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    msg_interface_example__action__Calculator_Goal__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
msg_interface_example__action__Calculator_Goal__Sequence__are_equal(const msg_interface_example__action__Calculator_Goal__Sequence * lhs, const msg_interface_example__action__Calculator_Goal__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!msg_interface_example__action__Calculator_Goal__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
msg_interface_example__action__Calculator_Goal__Sequence__copy(
  const msg_interface_example__action__Calculator_Goal__Sequence * input,
  msg_interface_example__action__Calculator_Goal__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(msg_interface_example__action__Calculator_Goal);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    msg_interface_example__action__Calculator_Goal * data =
      (msg_interface_example__action__Calculator_Goal *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!msg_interface_example__action__Calculator_Goal__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          msg_interface_example__action__Calculator_Goal__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!msg_interface_example__action__Calculator_Goal__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
msg_interface_example__action__Calculator_Result__init(msg_interface_example__action__Calculator_Result * msg)
{
  if (!msg) {
    return false;
  }
  // cal_result
  return true;
}

void
msg_interface_example__action__Calculator_Result__fini(msg_interface_example__action__Calculator_Result * msg)
{
  if (!msg) {
    return;
  }
  // cal_result
}

bool
msg_interface_example__action__Calculator_Result__are_equal(const msg_interface_example__action__Calculator_Result * lhs, const msg_interface_example__action__Calculator_Result * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // cal_result
  if (lhs->cal_result != rhs->cal_result) {
    return false;
  }
  return true;
}

bool
msg_interface_example__action__Calculator_Result__copy(
  const msg_interface_example__action__Calculator_Result * input,
  msg_interface_example__action__Calculator_Result * output)
{
  if (!input || !output) {
    return false;
  }
  // cal_result
  output->cal_result = input->cal_result;
  return true;
}

msg_interface_example__action__Calculator_Result *
msg_interface_example__action__Calculator_Result__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__action__Calculator_Result * msg = (msg_interface_example__action__Calculator_Result *)allocator.allocate(sizeof(msg_interface_example__action__Calculator_Result), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(msg_interface_example__action__Calculator_Result));
  bool success = msg_interface_example__action__Calculator_Result__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
msg_interface_example__action__Calculator_Result__destroy(msg_interface_example__action__Calculator_Result * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    msg_interface_example__action__Calculator_Result__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
msg_interface_example__action__Calculator_Result__Sequence__init(msg_interface_example__action__Calculator_Result__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__action__Calculator_Result * data = NULL;

  if (size) {
    data = (msg_interface_example__action__Calculator_Result *)allocator.zero_allocate(size, sizeof(msg_interface_example__action__Calculator_Result), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = msg_interface_example__action__Calculator_Result__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        msg_interface_example__action__Calculator_Result__fini(&data[i - 1]);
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
msg_interface_example__action__Calculator_Result__Sequence__fini(msg_interface_example__action__Calculator_Result__Sequence * array)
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
      msg_interface_example__action__Calculator_Result__fini(&array->data[i]);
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

msg_interface_example__action__Calculator_Result__Sequence *
msg_interface_example__action__Calculator_Result__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__action__Calculator_Result__Sequence * array = (msg_interface_example__action__Calculator_Result__Sequence *)allocator.allocate(sizeof(msg_interface_example__action__Calculator_Result__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = msg_interface_example__action__Calculator_Result__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
msg_interface_example__action__Calculator_Result__Sequence__destroy(msg_interface_example__action__Calculator_Result__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    msg_interface_example__action__Calculator_Result__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
msg_interface_example__action__Calculator_Result__Sequence__are_equal(const msg_interface_example__action__Calculator_Result__Sequence * lhs, const msg_interface_example__action__Calculator_Result__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!msg_interface_example__action__Calculator_Result__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
msg_interface_example__action__Calculator_Result__Sequence__copy(
  const msg_interface_example__action__Calculator_Result__Sequence * input,
  msg_interface_example__action__Calculator_Result__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(msg_interface_example__action__Calculator_Result);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    msg_interface_example__action__Calculator_Result * data =
      (msg_interface_example__action__Calculator_Result *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!msg_interface_example__action__Calculator_Result__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          msg_interface_example__action__Calculator_Result__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!msg_interface_example__action__Calculator_Result__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
msg_interface_example__action__Calculator_Feedback__init(msg_interface_example__action__Calculator_Feedback * msg)
{
  if (!msg) {
    return false;
  }
  // count
  return true;
}

void
msg_interface_example__action__Calculator_Feedback__fini(msg_interface_example__action__Calculator_Feedback * msg)
{
  if (!msg) {
    return;
  }
  // count
}

bool
msg_interface_example__action__Calculator_Feedback__are_equal(const msg_interface_example__action__Calculator_Feedback * lhs, const msg_interface_example__action__Calculator_Feedback * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // count
  if (lhs->count != rhs->count) {
    return false;
  }
  return true;
}

bool
msg_interface_example__action__Calculator_Feedback__copy(
  const msg_interface_example__action__Calculator_Feedback * input,
  msg_interface_example__action__Calculator_Feedback * output)
{
  if (!input || !output) {
    return false;
  }
  // count
  output->count = input->count;
  return true;
}

msg_interface_example__action__Calculator_Feedback *
msg_interface_example__action__Calculator_Feedback__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__action__Calculator_Feedback * msg = (msg_interface_example__action__Calculator_Feedback *)allocator.allocate(sizeof(msg_interface_example__action__Calculator_Feedback), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(msg_interface_example__action__Calculator_Feedback));
  bool success = msg_interface_example__action__Calculator_Feedback__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
msg_interface_example__action__Calculator_Feedback__destroy(msg_interface_example__action__Calculator_Feedback * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    msg_interface_example__action__Calculator_Feedback__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
msg_interface_example__action__Calculator_Feedback__Sequence__init(msg_interface_example__action__Calculator_Feedback__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__action__Calculator_Feedback * data = NULL;

  if (size) {
    data = (msg_interface_example__action__Calculator_Feedback *)allocator.zero_allocate(size, sizeof(msg_interface_example__action__Calculator_Feedback), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = msg_interface_example__action__Calculator_Feedback__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        msg_interface_example__action__Calculator_Feedback__fini(&data[i - 1]);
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
msg_interface_example__action__Calculator_Feedback__Sequence__fini(msg_interface_example__action__Calculator_Feedback__Sequence * array)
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
      msg_interface_example__action__Calculator_Feedback__fini(&array->data[i]);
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

msg_interface_example__action__Calculator_Feedback__Sequence *
msg_interface_example__action__Calculator_Feedback__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__action__Calculator_Feedback__Sequence * array = (msg_interface_example__action__Calculator_Feedback__Sequence *)allocator.allocate(sizeof(msg_interface_example__action__Calculator_Feedback__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = msg_interface_example__action__Calculator_Feedback__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
msg_interface_example__action__Calculator_Feedback__Sequence__destroy(msg_interface_example__action__Calculator_Feedback__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    msg_interface_example__action__Calculator_Feedback__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
msg_interface_example__action__Calculator_Feedback__Sequence__are_equal(const msg_interface_example__action__Calculator_Feedback__Sequence * lhs, const msg_interface_example__action__Calculator_Feedback__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!msg_interface_example__action__Calculator_Feedback__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
msg_interface_example__action__Calculator_Feedback__Sequence__copy(
  const msg_interface_example__action__Calculator_Feedback__Sequence * input,
  msg_interface_example__action__Calculator_Feedback__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(msg_interface_example__action__Calculator_Feedback);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    msg_interface_example__action__Calculator_Feedback * data =
      (msg_interface_example__action__Calculator_Feedback *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!msg_interface_example__action__Calculator_Feedback__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          msg_interface_example__action__Calculator_Feedback__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!msg_interface_example__action__Calculator_Feedback__copy(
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
// #include "msg_interface_example/action/detail/calculator__functions.h"

bool
msg_interface_example__action__Calculator_SendGoal_Request__init(msg_interface_example__action__Calculator_SendGoal_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    msg_interface_example__action__Calculator_SendGoal_Request__fini(msg);
    return false;
  }
  // goal
  if (!msg_interface_example__action__Calculator_Goal__init(&msg->goal)) {
    msg_interface_example__action__Calculator_SendGoal_Request__fini(msg);
    return false;
  }
  return true;
}

void
msg_interface_example__action__Calculator_SendGoal_Request__fini(msg_interface_example__action__Calculator_SendGoal_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // goal
  msg_interface_example__action__Calculator_Goal__fini(&msg->goal);
}

bool
msg_interface_example__action__Calculator_SendGoal_Request__are_equal(const msg_interface_example__action__Calculator_SendGoal_Request * lhs, const msg_interface_example__action__Calculator_SendGoal_Request * rhs)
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
  if (!msg_interface_example__action__Calculator_Goal__are_equal(
      &(lhs->goal), &(rhs->goal)))
  {
    return false;
  }
  return true;
}

bool
msg_interface_example__action__Calculator_SendGoal_Request__copy(
  const msg_interface_example__action__Calculator_SendGoal_Request * input,
  msg_interface_example__action__Calculator_SendGoal_Request * output)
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
  if (!msg_interface_example__action__Calculator_Goal__copy(
      &(input->goal), &(output->goal)))
  {
    return false;
  }
  return true;
}

msg_interface_example__action__Calculator_SendGoal_Request *
msg_interface_example__action__Calculator_SendGoal_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__action__Calculator_SendGoal_Request * msg = (msg_interface_example__action__Calculator_SendGoal_Request *)allocator.allocate(sizeof(msg_interface_example__action__Calculator_SendGoal_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(msg_interface_example__action__Calculator_SendGoal_Request));
  bool success = msg_interface_example__action__Calculator_SendGoal_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
msg_interface_example__action__Calculator_SendGoal_Request__destroy(msg_interface_example__action__Calculator_SendGoal_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    msg_interface_example__action__Calculator_SendGoal_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
msg_interface_example__action__Calculator_SendGoal_Request__Sequence__init(msg_interface_example__action__Calculator_SendGoal_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__action__Calculator_SendGoal_Request * data = NULL;

  if (size) {
    data = (msg_interface_example__action__Calculator_SendGoal_Request *)allocator.zero_allocate(size, sizeof(msg_interface_example__action__Calculator_SendGoal_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = msg_interface_example__action__Calculator_SendGoal_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        msg_interface_example__action__Calculator_SendGoal_Request__fini(&data[i - 1]);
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
msg_interface_example__action__Calculator_SendGoal_Request__Sequence__fini(msg_interface_example__action__Calculator_SendGoal_Request__Sequence * array)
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
      msg_interface_example__action__Calculator_SendGoal_Request__fini(&array->data[i]);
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

msg_interface_example__action__Calculator_SendGoal_Request__Sequence *
msg_interface_example__action__Calculator_SendGoal_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__action__Calculator_SendGoal_Request__Sequence * array = (msg_interface_example__action__Calculator_SendGoal_Request__Sequence *)allocator.allocate(sizeof(msg_interface_example__action__Calculator_SendGoal_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = msg_interface_example__action__Calculator_SendGoal_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
msg_interface_example__action__Calculator_SendGoal_Request__Sequence__destroy(msg_interface_example__action__Calculator_SendGoal_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    msg_interface_example__action__Calculator_SendGoal_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
msg_interface_example__action__Calculator_SendGoal_Request__Sequence__are_equal(const msg_interface_example__action__Calculator_SendGoal_Request__Sequence * lhs, const msg_interface_example__action__Calculator_SendGoal_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!msg_interface_example__action__Calculator_SendGoal_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
msg_interface_example__action__Calculator_SendGoal_Request__Sequence__copy(
  const msg_interface_example__action__Calculator_SendGoal_Request__Sequence * input,
  msg_interface_example__action__Calculator_SendGoal_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(msg_interface_example__action__Calculator_SendGoal_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    msg_interface_example__action__Calculator_SendGoal_Request * data =
      (msg_interface_example__action__Calculator_SendGoal_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!msg_interface_example__action__Calculator_SendGoal_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          msg_interface_example__action__Calculator_SendGoal_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!msg_interface_example__action__Calculator_SendGoal_Request__copy(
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
msg_interface_example__action__Calculator_SendGoal_Response__init(msg_interface_example__action__Calculator_SendGoal_Response * msg)
{
  if (!msg) {
    return false;
  }
  // accepted
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    msg_interface_example__action__Calculator_SendGoal_Response__fini(msg);
    return false;
  }
  return true;
}

void
msg_interface_example__action__Calculator_SendGoal_Response__fini(msg_interface_example__action__Calculator_SendGoal_Response * msg)
{
  if (!msg) {
    return;
  }
  // accepted
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
}

bool
msg_interface_example__action__Calculator_SendGoal_Response__are_equal(const msg_interface_example__action__Calculator_SendGoal_Response * lhs, const msg_interface_example__action__Calculator_SendGoal_Response * rhs)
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
msg_interface_example__action__Calculator_SendGoal_Response__copy(
  const msg_interface_example__action__Calculator_SendGoal_Response * input,
  msg_interface_example__action__Calculator_SendGoal_Response * output)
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

msg_interface_example__action__Calculator_SendGoal_Response *
msg_interface_example__action__Calculator_SendGoal_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__action__Calculator_SendGoal_Response * msg = (msg_interface_example__action__Calculator_SendGoal_Response *)allocator.allocate(sizeof(msg_interface_example__action__Calculator_SendGoal_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(msg_interface_example__action__Calculator_SendGoal_Response));
  bool success = msg_interface_example__action__Calculator_SendGoal_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
msg_interface_example__action__Calculator_SendGoal_Response__destroy(msg_interface_example__action__Calculator_SendGoal_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    msg_interface_example__action__Calculator_SendGoal_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
msg_interface_example__action__Calculator_SendGoal_Response__Sequence__init(msg_interface_example__action__Calculator_SendGoal_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__action__Calculator_SendGoal_Response * data = NULL;

  if (size) {
    data = (msg_interface_example__action__Calculator_SendGoal_Response *)allocator.zero_allocate(size, sizeof(msg_interface_example__action__Calculator_SendGoal_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = msg_interface_example__action__Calculator_SendGoal_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        msg_interface_example__action__Calculator_SendGoal_Response__fini(&data[i - 1]);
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
msg_interface_example__action__Calculator_SendGoal_Response__Sequence__fini(msg_interface_example__action__Calculator_SendGoal_Response__Sequence * array)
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
      msg_interface_example__action__Calculator_SendGoal_Response__fini(&array->data[i]);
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

msg_interface_example__action__Calculator_SendGoal_Response__Sequence *
msg_interface_example__action__Calculator_SendGoal_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__action__Calculator_SendGoal_Response__Sequence * array = (msg_interface_example__action__Calculator_SendGoal_Response__Sequence *)allocator.allocate(sizeof(msg_interface_example__action__Calculator_SendGoal_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = msg_interface_example__action__Calculator_SendGoal_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
msg_interface_example__action__Calculator_SendGoal_Response__Sequence__destroy(msg_interface_example__action__Calculator_SendGoal_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    msg_interface_example__action__Calculator_SendGoal_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
msg_interface_example__action__Calculator_SendGoal_Response__Sequence__are_equal(const msg_interface_example__action__Calculator_SendGoal_Response__Sequence * lhs, const msg_interface_example__action__Calculator_SendGoal_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!msg_interface_example__action__Calculator_SendGoal_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
msg_interface_example__action__Calculator_SendGoal_Response__Sequence__copy(
  const msg_interface_example__action__Calculator_SendGoal_Response__Sequence * input,
  msg_interface_example__action__Calculator_SendGoal_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(msg_interface_example__action__Calculator_SendGoal_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    msg_interface_example__action__Calculator_SendGoal_Response * data =
      (msg_interface_example__action__Calculator_SendGoal_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!msg_interface_example__action__Calculator_SendGoal_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          msg_interface_example__action__Calculator_SendGoal_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!msg_interface_example__action__Calculator_SendGoal_Response__copy(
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
// #include "msg_interface_example/action/detail/calculator__functions.h"

bool
msg_interface_example__action__Calculator_SendGoal_Event__init(msg_interface_example__action__Calculator_SendGoal_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    msg_interface_example__action__Calculator_SendGoal_Event__fini(msg);
    return false;
  }
  // request
  if (!msg_interface_example__action__Calculator_SendGoal_Request__Sequence__init(&msg->request, 0)) {
    msg_interface_example__action__Calculator_SendGoal_Event__fini(msg);
    return false;
  }
  // response
  if (!msg_interface_example__action__Calculator_SendGoal_Response__Sequence__init(&msg->response, 0)) {
    msg_interface_example__action__Calculator_SendGoal_Event__fini(msg);
    return false;
  }
  return true;
}

void
msg_interface_example__action__Calculator_SendGoal_Event__fini(msg_interface_example__action__Calculator_SendGoal_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  msg_interface_example__action__Calculator_SendGoal_Request__Sequence__fini(&msg->request);
  // response
  msg_interface_example__action__Calculator_SendGoal_Response__Sequence__fini(&msg->response);
}

bool
msg_interface_example__action__Calculator_SendGoal_Event__are_equal(const msg_interface_example__action__Calculator_SendGoal_Event * lhs, const msg_interface_example__action__Calculator_SendGoal_Event * rhs)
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
  if (!msg_interface_example__action__Calculator_SendGoal_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!msg_interface_example__action__Calculator_SendGoal_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
msg_interface_example__action__Calculator_SendGoal_Event__copy(
  const msg_interface_example__action__Calculator_SendGoal_Event * input,
  msg_interface_example__action__Calculator_SendGoal_Event * output)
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
  if (!msg_interface_example__action__Calculator_SendGoal_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!msg_interface_example__action__Calculator_SendGoal_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

msg_interface_example__action__Calculator_SendGoal_Event *
msg_interface_example__action__Calculator_SendGoal_Event__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__action__Calculator_SendGoal_Event * msg = (msg_interface_example__action__Calculator_SendGoal_Event *)allocator.allocate(sizeof(msg_interface_example__action__Calculator_SendGoal_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(msg_interface_example__action__Calculator_SendGoal_Event));
  bool success = msg_interface_example__action__Calculator_SendGoal_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
msg_interface_example__action__Calculator_SendGoal_Event__destroy(msg_interface_example__action__Calculator_SendGoal_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    msg_interface_example__action__Calculator_SendGoal_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
msg_interface_example__action__Calculator_SendGoal_Event__Sequence__init(msg_interface_example__action__Calculator_SendGoal_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__action__Calculator_SendGoal_Event * data = NULL;

  if (size) {
    data = (msg_interface_example__action__Calculator_SendGoal_Event *)allocator.zero_allocate(size, sizeof(msg_interface_example__action__Calculator_SendGoal_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = msg_interface_example__action__Calculator_SendGoal_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        msg_interface_example__action__Calculator_SendGoal_Event__fini(&data[i - 1]);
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
msg_interface_example__action__Calculator_SendGoal_Event__Sequence__fini(msg_interface_example__action__Calculator_SendGoal_Event__Sequence * array)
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
      msg_interface_example__action__Calculator_SendGoal_Event__fini(&array->data[i]);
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

msg_interface_example__action__Calculator_SendGoal_Event__Sequence *
msg_interface_example__action__Calculator_SendGoal_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__action__Calculator_SendGoal_Event__Sequence * array = (msg_interface_example__action__Calculator_SendGoal_Event__Sequence *)allocator.allocate(sizeof(msg_interface_example__action__Calculator_SendGoal_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = msg_interface_example__action__Calculator_SendGoal_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
msg_interface_example__action__Calculator_SendGoal_Event__Sequence__destroy(msg_interface_example__action__Calculator_SendGoal_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    msg_interface_example__action__Calculator_SendGoal_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
msg_interface_example__action__Calculator_SendGoal_Event__Sequence__are_equal(const msg_interface_example__action__Calculator_SendGoal_Event__Sequence * lhs, const msg_interface_example__action__Calculator_SendGoal_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!msg_interface_example__action__Calculator_SendGoal_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
msg_interface_example__action__Calculator_SendGoal_Event__Sequence__copy(
  const msg_interface_example__action__Calculator_SendGoal_Event__Sequence * input,
  msg_interface_example__action__Calculator_SendGoal_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(msg_interface_example__action__Calculator_SendGoal_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    msg_interface_example__action__Calculator_SendGoal_Event * data =
      (msg_interface_example__action__Calculator_SendGoal_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!msg_interface_example__action__Calculator_SendGoal_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          msg_interface_example__action__Calculator_SendGoal_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!msg_interface_example__action__Calculator_SendGoal_Event__copy(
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
msg_interface_example__action__Calculator_GetResult_Request__init(msg_interface_example__action__Calculator_GetResult_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    msg_interface_example__action__Calculator_GetResult_Request__fini(msg);
    return false;
  }
  return true;
}

void
msg_interface_example__action__Calculator_GetResult_Request__fini(msg_interface_example__action__Calculator_GetResult_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
}

bool
msg_interface_example__action__Calculator_GetResult_Request__are_equal(const msg_interface_example__action__Calculator_GetResult_Request * lhs, const msg_interface_example__action__Calculator_GetResult_Request * rhs)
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
msg_interface_example__action__Calculator_GetResult_Request__copy(
  const msg_interface_example__action__Calculator_GetResult_Request * input,
  msg_interface_example__action__Calculator_GetResult_Request * output)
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

msg_interface_example__action__Calculator_GetResult_Request *
msg_interface_example__action__Calculator_GetResult_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__action__Calculator_GetResult_Request * msg = (msg_interface_example__action__Calculator_GetResult_Request *)allocator.allocate(sizeof(msg_interface_example__action__Calculator_GetResult_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(msg_interface_example__action__Calculator_GetResult_Request));
  bool success = msg_interface_example__action__Calculator_GetResult_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
msg_interface_example__action__Calculator_GetResult_Request__destroy(msg_interface_example__action__Calculator_GetResult_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    msg_interface_example__action__Calculator_GetResult_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
msg_interface_example__action__Calculator_GetResult_Request__Sequence__init(msg_interface_example__action__Calculator_GetResult_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__action__Calculator_GetResult_Request * data = NULL;

  if (size) {
    data = (msg_interface_example__action__Calculator_GetResult_Request *)allocator.zero_allocate(size, sizeof(msg_interface_example__action__Calculator_GetResult_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = msg_interface_example__action__Calculator_GetResult_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        msg_interface_example__action__Calculator_GetResult_Request__fini(&data[i - 1]);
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
msg_interface_example__action__Calculator_GetResult_Request__Sequence__fini(msg_interface_example__action__Calculator_GetResult_Request__Sequence * array)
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
      msg_interface_example__action__Calculator_GetResult_Request__fini(&array->data[i]);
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

msg_interface_example__action__Calculator_GetResult_Request__Sequence *
msg_interface_example__action__Calculator_GetResult_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__action__Calculator_GetResult_Request__Sequence * array = (msg_interface_example__action__Calculator_GetResult_Request__Sequence *)allocator.allocate(sizeof(msg_interface_example__action__Calculator_GetResult_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = msg_interface_example__action__Calculator_GetResult_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
msg_interface_example__action__Calculator_GetResult_Request__Sequence__destroy(msg_interface_example__action__Calculator_GetResult_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    msg_interface_example__action__Calculator_GetResult_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
msg_interface_example__action__Calculator_GetResult_Request__Sequence__are_equal(const msg_interface_example__action__Calculator_GetResult_Request__Sequence * lhs, const msg_interface_example__action__Calculator_GetResult_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!msg_interface_example__action__Calculator_GetResult_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
msg_interface_example__action__Calculator_GetResult_Request__Sequence__copy(
  const msg_interface_example__action__Calculator_GetResult_Request__Sequence * input,
  msg_interface_example__action__Calculator_GetResult_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(msg_interface_example__action__Calculator_GetResult_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    msg_interface_example__action__Calculator_GetResult_Request * data =
      (msg_interface_example__action__Calculator_GetResult_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!msg_interface_example__action__Calculator_GetResult_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          msg_interface_example__action__Calculator_GetResult_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!msg_interface_example__action__Calculator_GetResult_Request__copy(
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
// #include "msg_interface_example/action/detail/calculator__functions.h"

bool
msg_interface_example__action__Calculator_GetResult_Response__init(msg_interface_example__action__Calculator_GetResult_Response * msg)
{
  if (!msg) {
    return false;
  }
  // status
  // result
  if (!msg_interface_example__action__Calculator_Result__init(&msg->result)) {
    msg_interface_example__action__Calculator_GetResult_Response__fini(msg);
    return false;
  }
  return true;
}

void
msg_interface_example__action__Calculator_GetResult_Response__fini(msg_interface_example__action__Calculator_GetResult_Response * msg)
{
  if (!msg) {
    return;
  }
  // status
  // result
  msg_interface_example__action__Calculator_Result__fini(&msg->result);
}

bool
msg_interface_example__action__Calculator_GetResult_Response__are_equal(const msg_interface_example__action__Calculator_GetResult_Response * lhs, const msg_interface_example__action__Calculator_GetResult_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  // result
  if (!msg_interface_example__action__Calculator_Result__are_equal(
      &(lhs->result), &(rhs->result)))
  {
    return false;
  }
  return true;
}

bool
msg_interface_example__action__Calculator_GetResult_Response__copy(
  const msg_interface_example__action__Calculator_GetResult_Response * input,
  msg_interface_example__action__Calculator_GetResult_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // status
  output->status = input->status;
  // result
  if (!msg_interface_example__action__Calculator_Result__copy(
      &(input->result), &(output->result)))
  {
    return false;
  }
  return true;
}

msg_interface_example__action__Calculator_GetResult_Response *
msg_interface_example__action__Calculator_GetResult_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__action__Calculator_GetResult_Response * msg = (msg_interface_example__action__Calculator_GetResult_Response *)allocator.allocate(sizeof(msg_interface_example__action__Calculator_GetResult_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(msg_interface_example__action__Calculator_GetResult_Response));
  bool success = msg_interface_example__action__Calculator_GetResult_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
msg_interface_example__action__Calculator_GetResult_Response__destroy(msg_interface_example__action__Calculator_GetResult_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    msg_interface_example__action__Calculator_GetResult_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
msg_interface_example__action__Calculator_GetResult_Response__Sequence__init(msg_interface_example__action__Calculator_GetResult_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__action__Calculator_GetResult_Response * data = NULL;

  if (size) {
    data = (msg_interface_example__action__Calculator_GetResult_Response *)allocator.zero_allocate(size, sizeof(msg_interface_example__action__Calculator_GetResult_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = msg_interface_example__action__Calculator_GetResult_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        msg_interface_example__action__Calculator_GetResult_Response__fini(&data[i - 1]);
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
msg_interface_example__action__Calculator_GetResult_Response__Sequence__fini(msg_interface_example__action__Calculator_GetResult_Response__Sequence * array)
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
      msg_interface_example__action__Calculator_GetResult_Response__fini(&array->data[i]);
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

msg_interface_example__action__Calculator_GetResult_Response__Sequence *
msg_interface_example__action__Calculator_GetResult_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__action__Calculator_GetResult_Response__Sequence * array = (msg_interface_example__action__Calculator_GetResult_Response__Sequence *)allocator.allocate(sizeof(msg_interface_example__action__Calculator_GetResult_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = msg_interface_example__action__Calculator_GetResult_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
msg_interface_example__action__Calculator_GetResult_Response__Sequence__destroy(msg_interface_example__action__Calculator_GetResult_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    msg_interface_example__action__Calculator_GetResult_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
msg_interface_example__action__Calculator_GetResult_Response__Sequence__are_equal(const msg_interface_example__action__Calculator_GetResult_Response__Sequence * lhs, const msg_interface_example__action__Calculator_GetResult_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!msg_interface_example__action__Calculator_GetResult_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
msg_interface_example__action__Calculator_GetResult_Response__Sequence__copy(
  const msg_interface_example__action__Calculator_GetResult_Response__Sequence * input,
  msg_interface_example__action__Calculator_GetResult_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(msg_interface_example__action__Calculator_GetResult_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    msg_interface_example__action__Calculator_GetResult_Response * data =
      (msg_interface_example__action__Calculator_GetResult_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!msg_interface_example__action__Calculator_GetResult_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          msg_interface_example__action__Calculator_GetResult_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!msg_interface_example__action__Calculator_GetResult_Response__copy(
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
// #include "msg_interface_example/action/detail/calculator__functions.h"

bool
msg_interface_example__action__Calculator_GetResult_Event__init(msg_interface_example__action__Calculator_GetResult_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    msg_interface_example__action__Calculator_GetResult_Event__fini(msg);
    return false;
  }
  // request
  if (!msg_interface_example__action__Calculator_GetResult_Request__Sequence__init(&msg->request, 0)) {
    msg_interface_example__action__Calculator_GetResult_Event__fini(msg);
    return false;
  }
  // response
  if (!msg_interface_example__action__Calculator_GetResult_Response__Sequence__init(&msg->response, 0)) {
    msg_interface_example__action__Calculator_GetResult_Event__fini(msg);
    return false;
  }
  return true;
}

void
msg_interface_example__action__Calculator_GetResult_Event__fini(msg_interface_example__action__Calculator_GetResult_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  msg_interface_example__action__Calculator_GetResult_Request__Sequence__fini(&msg->request);
  // response
  msg_interface_example__action__Calculator_GetResult_Response__Sequence__fini(&msg->response);
}

bool
msg_interface_example__action__Calculator_GetResult_Event__are_equal(const msg_interface_example__action__Calculator_GetResult_Event * lhs, const msg_interface_example__action__Calculator_GetResult_Event * rhs)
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
  if (!msg_interface_example__action__Calculator_GetResult_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!msg_interface_example__action__Calculator_GetResult_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
msg_interface_example__action__Calculator_GetResult_Event__copy(
  const msg_interface_example__action__Calculator_GetResult_Event * input,
  msg_interface_example__action__Calculator_GetResult_Event * output)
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
  if (!msg_interface_example__action__Calculator_GetResult_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!msg_interface_example__action__Calculator_GetResult_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

msg_interface_example__action__Calculator_GetResult_Event *
msg_interface_example__action__Calculator_GetResult_Event__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__action__Calculator_GetResult_Event * msg = (msg_interface_example__action__Calculator_GetResult_Event *)allocator.allocate(sizeof(msg_interface_example__action__Calculator_GetResult_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(msg_interface_example__action__Calculator_GetResult_Event));
  bool success = msg_interface_example__action__Calculator_GetResult_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
msg_interface_example__action__Calculator_GetResult_Event__destroy(msg_interface_example__action__Calculator_GetResult_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    msg_interface_example__action__Calculator_GetResult_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
msg_interface_example__action__Calculator_GetResult_Event__Sequence__init(msg_interface_example__action__Calculator_GetResult_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__action__Calculator_GetResult_Event * data = NULL;

  if (size) {
    data = (msg_interface_example__action__Calculator_GetResult_Event *)allocator.zero_allocate(size, sizeof(msg_interface_example__action__Calculator_GetResult_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = msg_interface_example__action__Calculator_GetResult_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        msg_interface_example__action__Calculator_GetResult_Event__fini(&data[i - 1]);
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
msg_interface_example__action__Calculator_GetResult_Event__Sequence__fini(msg_interface_example__action__Calculator_GetResult_Event__Sequence * array)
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
      msg_interface_example__action__Calculator_GetResult_Event__fini(&array->data[i]);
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

msg_interface_example__action__Calculator_GetResult_Event__Sequence *
msg_interface_example__action__Calculator_GetResult_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__action__Calculator_GetResult_Event__Sequence * array = (msg_interface_example__action__Calculator_GetResult_Event__Sequence *)allocator.allocate(sizeof(msg_interface_example__action__Calculator_GetResult_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = msg_interface_example__action__Calculator_GetResult_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
msg_interface_example__action__Calculator_GetResult_Event__Sequence__destroy(msg_interface_example__action__Calculator_GetResult_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    msg_interface_example__action__Calculator_GetResult_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
msg_interface_example__action__Calculator_GetResult_Event__Sequence__are_equal(const msg_interface_example__action__Calculator_GetResult_Event__Sequence * lhs, const msg_interface_example__action__Calculator_GetResult_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!msg_interface_example__action__Calculator_GetResult_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
msg_interface_example__action__Calculator_GetResult_Event__Sequence__copy(
  const msg_interface_example__action__Calculator_GetResult_Event__Sequence * input,
  msg_interface_example__action__Calculator_GetResult_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(msg_interface_example__action__Calculator_GetResult_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    msg_interface_example__action__Calculator_GetResult_Event * data =
      (msg_interface_example__action__Calculator_GetResult_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!msg_interface_example__action__Calculator_GetResult_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          msg_interface_example__action__Calculator_GetResult_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!msg_interface_example__action__Calculator_GetResult_Event__copy(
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
// #include "msg_interface_example/action/detail/calculator__functions.h"

bool
msg_interface_example__action__Calculator_FeedbackMessage__init(msg_interface_example__action__Calculator_FeedbackMessage * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    msg_interface_example__action__Calculator_FeedbackMessage__fini(msg);
    return false;
  }
  // feedback
  if (!msg_interface_example__action__Calculator_Feedback__init(&msg->feedback)) {
    msg_interface_example__action__Calculator_FeedbackMessage__fini(msg);
    return false;
  }
  return true;
}

void
msg_interface_example__action__Calculator_FeedbackMessage__fini(msg_interface_example__action__Calculator_FeedbackMessage * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // feedback
  msg_interface_example__action__Calculator_Feedback__fini(&msg->feedback);
}

bool
msg_interface_example__action__Calculator_FeedbackMessage__are_equal(const msg_interface_example__action__Calculator_FeedbackMessage * lhs, const msg_interface_example__action__Calculator_FeedbackMessage * rhs)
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
  if (!msg_interface_example__action__Calculator_Feedback__are_equal(
      &(lhs->feedback), &(rhs->feedback)))
  {
    return false;
  }
  return true;
}

bool
msg_interface_example__action__Calculator_FeedbackMessage__copy(
  const msg_interface_example__action__Calculator_FeedbackMessage * input,
  msg_interface_example__action__Calculator_FeedbackMessage * output)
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
  if (!msg_interface_example__action__Calculator_Feedback__copy(
      &(input->feedback), &(output->feedback)))
  {
    return false;
  }
  return true;
}

msg_interface_example__action__Calculator_FeedbackMessage *
msg_interface_example__action__Calculator_FeedbackMessage__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__action__Calculator_FeedbackMessage * msg = (msg_interface_example__action__Calculator_FeedbackMessage *)allocator.allocate(sizeof(msg_interface_example__action__Calculator_FeedbackMessage), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(msg_interface_example__action__Calculator_FeedbackMessage));
  bool success = msg_interface_example__action__Calculator_FeedbackMessage__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
msg_interface_example__action__Calculator_FeedbackMessage__destroy(msg_interface_example__action__Calculator_FeedbackMessage * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    msg_interface_example__action__Calculator_FeedbackMessage__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
msg_interface_example__action__Calculator_FeedbackMessage__Sequence__init(msg_interface_example__action__Calculator_FeedbackMessage__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__action__Calculator_FeedbackMessage * data = NULL;

  if (size) {
    data = (msg_interface_example__action__Calculator_FeedbackMessage *)allocator.zero_allocate(size, sizeof(msg_interface_example__action__Calculator_FeedbackMessage), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = msg_interface_example__action__Calculator_FeedbackMessage__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        msg_interface_example__action__Calculator_FeedbackMessage__fini(&data[i - 1]);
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
msg_interface_example__action__Calculator_FeedbackMessage__Sequence__fini(msg_interface_example__action__Calculator_FeedbackMessage__Sequence * array)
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
      msg_interface_example__action__Calculator_FeedbackMessage__fini(&array->data[i]);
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

msg_interface_example__action__Calculator_FeedbackMessage__Sequence *
msg_interface_example__action__Calculator_FeedbackMessage__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__action__Calculator_FeedbackMessage__Sequence * array = (msg_interface_example__action__Calculator_FeedbackMessage__Sequence *)allocator.allocate(sizeof(msg_interface_example__action__Calculator_FeedbackMessage__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = msg_interface_example__action__Calculator_FeedbackMessage__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
msg_interface_example__action__Calculator_FeedbackMessage__Sequence__destroy(msg_interface_example__action__Calculator_FeedbackMessage__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    msg_interface_example__action__Calculator_FeedbackMessage__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
msg_interface_example__action__Calculator_FeedbackMessage__Sequence__are_equal(const msg_interface_example__action__Calculator_FeedbackMessage__Sequence * lhs, const msg_interface_example__action__Calculator_FeedbackMessage__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!msg_interface_example__action__Calculator_FeedbackMessage__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
msg_interface_example__action__Calculator_FeedbackMessage__Sequence__copy(
  const msg_interface_example__action__Calculator_FeedbackMessage__Sequence * input,
  msg_interface_example__action__Calculator_FeedbackMessage__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(msg_interface_example__action__Calculator_FeedbackMessage);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    msg_interface_example__action__Calculator_FeedbackMessage * data =
      (msg_interface_example__action__Calculator_FeedbackMessage *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!msg_interface_example__action__Calculator_FeedbackMessage__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          msg_interface_example__action__Calculator_FeedbackMessage__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!msg_interface_example__action__Calculator_FeedbackMessage__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
