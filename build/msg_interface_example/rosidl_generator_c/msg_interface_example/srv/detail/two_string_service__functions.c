// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from msg_interface_example:srv/TwoStringService.idl
// generated code does not contain a copyright notice
#include "msg_interface_example/srv/detail/two_string_service__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

// Include directives for member types
// Member `s_a`
// Member `s_b`
#include "rosidl_runtime_c/string_functions.h"

bool
msg_interface_example__srv__TwoStringService_Request__init(msg_interface_example__srv__TwoStringService_Request * msg)
{
  if (!msg) {
    return false;
  }
  // s_a
  if (!rosidl_runtime_c__String__init(&msg->s_a)) {
    msg_interface_example__srv__TwoStringService_Request__fini(msg);
    return false;
  }
  // s_b
  if (!rosidl_runtime_c__String__init(&msg->s_b)) {
    msg_interface_example__srv__TwoStringService_Request__fini(msg);
    return false;
  }
  return true;
}

void
msg_interface_example__srv__TwoStringService_Request__fini(msg_interface_example__srv__TwoStringService_Request * msg)
{
  if (!msg) {
    return;
  }
  // s_a
  rosidl_runtime_c__String__fini(&msg->s_a);
  // s_b
  rosidl_runtime_c__String__fini(&msg->s_b);
}

bool
msg_interface_example__srv__TwoStringService_Request__are_equal(const msg_interface_example__srv__TwoStringService_Request * lhs, const msg_interface_example__srv__TwoStringService_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // s_a
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->s_a), &(rhs->s_a)))
  {
    return false;
  }
  // s_b
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->s_b), &(rhs->s_b)))
  {
    return false;
  }
  return true;
}

bool
msg_interface_example__srv__TwoStringService_Request__copy(
  const msg_interface_example__srv__TwoStringService_Request * input,
  msg_interface_example__srv__TwoStringService_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // s_a
  if (!rosidl_runtime_c__String__copy(
      &(input->s_a), &(output->s_a)))
  {
    return false;
  }
  // s_b
  if (!rosidl_runtime_c__String__copy(
      &(input->s_b), &(output->s_b)))
  {
    return false;
  }
  return true;
}

msg_interface_example__srv__TwoStringService_Request *
msg_interface_example__srv__TwoStringService_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__srv__TwoStringService_Request * msg = (msg_interface_example__srv__TwoStringService_Request *)allocator.allocate(sizeof(msg_interface_example__srv__TwoStringService_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(msg_interface_example__srv__TwoStringService_Request));
  bool success = msg_interface_example__srv__TwoStringService_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
msg_interface_example__srv__TwoStringService_Request__destroy(msg_interface_example__srv__TwoStringService_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    msg_interface_example__srv__TwoStringService_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
msg_interface_example__srv__TwoStringService_Request__Sequence__init(msg_interface_example__srv__TwoStringService_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__srv__TwoStringService_Request * data = NULL;

  if (size) {
    data = (msg_interface_example__srv__TwoStringService_Request *)allocator.zero_allocate(size, sizeof(msg_interface_example__srv__TwoStringService_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = msg_interface_example__srv__TwoStringService_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        msg_interface_example__srv__TwoStringService_Request__fini(&data[i - 1]);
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
msg_interface_example__srv__TwoStringService_Request__Sequence__fini(msg_interface_example__srv__TwoStringService_Request__Sequence * array)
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
      msg_interface_example__srv__TwoStringService_Request__fini(&array->data[i]);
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

msg_interface_example__srv__TwoStringService_Request__Sequence *
msg_interface_example__srv__TwoStringService_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__srv__TwoStringService_Request__Sequence * array = (msg_interface_example__srv__TwoStringService_Request__Sequence *)allocator.allocate(sizeof(msg_interface_example__srv__TwoStringService_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = msg_interface_example__srv__TwoStringService_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
msg_interface_example__srv__TwoStringService_Request__Sequence__destroy(msg_interface_example__srv__TwoStringService_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    msg_interface_example__srv__TwoStringService_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
msg_interface_example__srv__TwoStringService_Request__Sequence__are_equal(const msg_interface_example__srv__TwoStringService_Request__Sequence * lhs, const msg_interface_example__srv__TwoStringService_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!msg_interface_example__srv__TwoStringService_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
msg_interface_example__srv__TwoStringService_Request__Sequence__copy(
  const msg_interface_example__srv__TwoStringService_Request__Sequence * input,
  msg_interface_example__srv__TwoStringService_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(msg_interface_example__srv__TwoStringService_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    msg_interface_example__srv__TwoStringService_Request * data =
      (msg_interface_example__srv__TwoStringService_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!msg_interface_example__srv__TwoStringService_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          msg_interface_example__srv__TwoStringService_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!msg_interface_example__srv__TwoStringService_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `s_sum`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

bool
msg_interface_example__srv__TwoStringService_Response__init(msg_interface_example__srv__TwoStringService_Response * msg)
{
  if (!msg) {
    return false;
  }
  // s_sum
  if (!rosidl_runtime_c__String__init(&msg->s_sum)) {
    msg_interface_example__srv__TwoStringService_Response__fini(msg);
    return false;
  }
  return true;
}

void
msg_interface_example__srv__TwoStringService_Response__fini(msg_interface_example__srv__TwoStringService_Response * msg)
{
  if (!msg) {
    return;
  }
  // s_sum
  rosidl_runtime_c__String__fini(&msg->s_sum);
}

bool
msg_interface_example__srv__TwoStringService_Response__are_equal(const msg_interface_example__srv__TwoStringService_Response * lhs, const msg_interface_example__srv__TwoStringService_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // s_sum
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->s_sum), &(rhs->s_sum)))
  {
    return false;
  }
  return true;
}

bool
msg_interface_example__srv__TwoStringService_Response__copy(
  const msg_interface_example__srv__TwoStringService_Response * input,
  msg_interface_example__srv__TwoStringService_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // s_sum
  if (!rosidl_runtime_c__String__copy(
      &(input->s_sum), &(output->s_sum)))
  {
    return false;
  }
  return true;
}

msg_interface_example__srv__TwoStringService_Response *
msg_interface_example__srv__TwoStringService_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__srv__TwoStringService_Response * msg = (msg_interface_example__srv__TwoStringService_Response *)allocator.allocate(sizeof(msg_interface_example__srv__TwoStringService_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(msg_interface_example__srv__TwoStringService_Response));
  bool success = msg_interface_example__srv__TwoStringService_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
msg_interface_example__srv__TwoStringService_Response__destroy(msg_interface_example__srv__TwoStringService_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    msg_interface_example__srv__TwoStringService_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
msg_interface_example__srv__TwoStringService_Response__Sequence__init(msg_interface_example__srv__TwoStringService_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__srv__TwoStringService_Response * data = NULL;

  if (size) {
    data = (msg_interface_example__srv__TwoStringService_Response *)allocator.zero_allocate(size, sizeof(msg_interface_example__srv__TwoStringService_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = msg_interface_example__srv__TwoStringService_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        msg_interface_example__srv__TwoStringService_Response__fini(&data[i - 1]);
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
msg_interface_example__srv__TwoStringService_Response__Sequence__fini(msg_interface_example__srv__TwoStringService_Response__Sequence * array)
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
      msg_interface_example__srv__TwoStringService_Response__fini(&array->data[i]);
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

msg_interface_example__srv__TwoStringService_Response__Sequence *
msg_interface_example__srv__TwoStringService_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__srv__TwoStringService_Response__Sequence * array = (msg_interface_example__srv__TwoStringService_Response__Sequence *)allocator.allocate(sizeof(msg_interface_example__srv__TwoStringService_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = msg_interface_example__srv__TwoStringService_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
msg_interface_example__srv__TwoStringService_Response__Sequence__destroy(msg_interface_example__srv__TwoStringService_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    msg_interface_example__srv__TwoStringService_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
msg_interface_example__srv__TwoStringService_Response__Sequence__are_equal(const msg_interface_example__srv__TwoStringService_Response__Sequence * lhs, const msg_interface_example__srv__TwoStringService_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!msg_interface_example__srv__TwoStringService_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
msg_interface_example__srv__TwoStringService_Response__Sequence__copy(
  const msg_interface_example__srv__TwoStringService_Response__Sequence * input,
  msg_interface_example__srv__TwoStringService_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(msg_interface_example__srv__TwoStringService_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    msg_interface_example__srv__TwoStringService_Response * data =
      (msg_interface_example__srv__TwoStringService_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!msg_interface_example__srv__TwoStringService_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          msg_interface_example__srv__TwoStringService_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!msg_interface_example__srv__TwoStringService_Response__copy(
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
// #include "msg_interface_example/srv/detail/two_string_service__functions.h"

bool
msg_interface_example__srv__TwoStringService_Event__init(msg_interface_example__srv__TwoStringService_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    msg_interface_example__srv__TwoStringService_Event__fini(msg);
    return false;
  }
  // request
  if (!msg_interface_example__srv__TwoStringService_Request__Sequence__init(&msg->request, 0)) {
    msg_interface_example__srv__TwoStringService_Event__fini(msg);
    return false;
  }
  // response
  if (!msg_interface_example__srv__TwoStringService_Response__Sequence__init(&msg->response, 0)) {
    msg_interface_example__srv__TwoStringService_Event__fini(msg);
    return false;
  }
  return true;
}

void
msg_interface_example__srv__TwoStringService_Event__fini(msg_interface_example__srv__TwoStringService_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  msg_interface_example__srv__TwoStringService_Request__Sequence__fini(&msg->request);
  // response
  msg_interface_example__srv__TwoStringService_Response__Sequence__fini(&msg->response);
}

bool
msg_interface_example__srv__TwoStringService_Event__are_equal(const msg_interface_example__srv__TwoStringService_Event * lhs, const msg_interface_example__srv__TwoStringService_Event * rhs)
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
  if (!msg_interface_example__srv__TwoStringService_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!msg_interface_example__srv__TwoStringService_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
msg_interface_example__srv__TwoStringService_Event__copy(
  const msg_interface_example__srv__TwoStringService_Event * input,
  msg_interface_example__srv__TwoStringService_Event * output)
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
  if (!msg_interface_example__srv__TwoStringService_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!msg_interface_example__srv__TwoStringService_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

msg_interface_example__srv__TwoStringService_Event *
msg_interface_example__srv__TwoStringService_Event__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__srv__TwoStringService_Event * msg = (msg_interface_example__srv__TwoStringService_Event *)allocator.allocate(sizeof(msg_interface_example__srv__TwoStringService_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(msg_interface_example__srv__TwoStringService_Event));
  bool success = msg_interface_example__srv__TwoStringService_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
msg_interface_example__srv__TwoStringService_Event__destroy(msg_interface_example__srv__TwoStringService_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    msg_interface_example__srv__TwoStringService_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
msg_interface_example__srv__TwoStringService_Event__Sequence__init(msg_interface_example__srv__TwoStringService_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__srv__TwoStringService_Event * data = NULL;

  if (size) {
    data = (msg_interface_example__srv__TwoStringService_Event *)allocator.zero_allocate(size, sizeof(msg_interface_example__srv__TwoStringService_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = msg_interface_example__srv__TwoStringService_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        msg_interface_example__srv__TwoStringService_Event__fini(&data[i - 1]);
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
msg_interface_example__srv__TwoStringService_Event__Sequence__fini(msg_interface_example__srv__TwoStringService_Event__Sequence * array)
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
      msg_interface_example__srv__TwoStringService_Event__fini(&array->data[i]);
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

msg_interface_example__srv__TwoStringService_Event__Sequence *
msg_interface_example__srv__TwoStringService_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  msg_interface_example__srv__TwoStringService_Event__Sequence * array = (msg_interface_example__srv__TwoStringService_Event__Sequence *)allocator.allocate(sizeof(msg_interface_example__srv__TwoStringService_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = msg_interface_example__srv__TwoStringService_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
msg_interface_example__srv__TwoStringService_Event__Sequence__destroy(msg_interface_example__srv__TwoStringService_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    msg_interface_example__srv__TwoStringService_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
msg_interface_example__srv__TwoStringService_Event__Sequence__are_equal(const msg_interface_example__srv__TwoStringService_Event__Sequence * lhs, const msg_interface_example__srv__TwoStringService_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!msg_interface_example__srv__TwoStringService_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
msg_interface_example__srv__TwoStringService_Event__Sequence__copy(
  const msg_interface_example__srv__TwoStringService_Event__Sequence * input,
  msg_interface_example__srv__TwoStringService_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(msg_interface_example__srv__TwoStringService_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    msg_interface_example__srv__TwoStringService_Event * data =
      (msg_interface_example__srv__TwoStringService_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!msg_interface_example__srv__TwoStringService_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          msg_interface_example__srv__TwoStringService_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!msg_interface_example__srv__TwoStringService_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
