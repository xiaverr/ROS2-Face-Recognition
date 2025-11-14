// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from face_recognition_interfaces:srv/FaceRecognition.idl
// generated code does not contain a copyright notice
#include "face_recognition_interfaces/srv/detail/face_recognition__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

// Include directives for member types
// Member `image`
#include "sensor_msgs/msg/detail/image__functions.h"

bool
face_recognition_interfaces__srv__FaceRecognition_Request__init(face_recognition_interfaces__srv__FaceRecognition_Request * msg)
{
  if (!msg) {
    return false;
  }
  // image
  if (!sensor_msgs__msg__Image__init(&msg->image)) {
    face_recognition_interfaces__srv__FaceRecognition_Request__fini(msg);
    return false;
  }
  return true;
}

void
face_recognition_interfaces__srv__FaceRecognition_Request__fini(face_recognition_interfaces__srv__FaceRecognition_Request * msg)
{
  if (!msg) {
    return;
  }
  // image
  sensor_msgs__msg__Image__fini(&msg->image);
}

bool
face_recognition_interfaces__srv__FaceRecognition_Request__are_equal(const face_recognition_interfaces__srv__FaceRecognition_Request * lhs, const face_recognition_interfaces__srv__FaceRecognition_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // image
  if (!sensor_msgs__msg__Image__are_equal(
      &(lhs->image), &(rhs->image)))
  {
    return false;
  }
  return true;
}

bool
face_recognition_interfaces__srv__FaceRecognition_Request__copy(
  const face_recognition_interfaces__srv__FaceRecognition_Request * input,
  face_recognition_interfaces__srv__FaceRecognition_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // image
  if (!sensor_msgs__msg__Image__copy(
      &(input->image), &(output->image)))
  {
    return false;
  }
  return true;
}

face_recognition_interfaces__srv__FaceRecognition_Request *
face_recognition_interfaces__srv__FaceRecognition_Request__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  face_recognition_interfaces__srv__FaceRecognition_Request * msg = (face_recognition_interfaces__srv__FaceRecognition_Request *)allocator.allocate(sizeof(face_recognition_interfaces__srv__FaceRecognition_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(face_recognition_interfaces__srv__FaceRecognition_Request));
  bool success = face_recognition_interfaces__srv__FaceRecognition_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
face_recognition_interfaces__srv__FaceRecognition_Request__destroy(face_recognition_interfaces__srv__FaceRecognition_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    face_recognition_interfaces__srv__FaceRecognition_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
face_recognition_interfaces__srv__FaceRecognition_Request__Sequence__init(face_recognition_interfaces__srv__FaceRecognition_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  face_recognition_interfaces__srv__FaceRecognition_Request * data = NULL;

  if (size) {
    data = (face_recognition_interfaces__srv__FaceRecognition_Request *)allocator.zero_allocate(size, sizeof(face_recognition_interfaces__srv__FaceRecognition_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = face_recognition_interfaces__srv__FaceRecognition_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        face_recognition_interfaces__srv__FaceRecognition_Request__fini(&data[i - 1]);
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
face_recognition_interfaces__srv__FaceRecognition_Request__Sequence__fini(face_recognition_interfaces__srv__FaceRecognition_Request__Sequence * array)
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
      face_recognition_interfaces__srv__FaceRecognition_Request__fini(&array->data[i]);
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

face_recognition_interfaces__srv__FaceRecognition_Request__Sequence *
face_recognition_interfaces__srv__FaceRecognition_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  face_recognition_interfaces__srv__FaceRecognition_Request__Sequence * array = (face_recognition_interfaces__srv__FaceRecognition_Request__Sequence *)allocator.allocate(sizeof(face_recognition_interfaces__srv__FaceRecognition_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = face_recognition_interfaces__srv__FaceRecognition_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
face_recognition_interfaces__srv__FaceRecognition_Request__Sequence__destroy(face_recognition_interfaces__srv__FaceRecognition_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    face_recognition_interfaces__srv__FaceRecognition_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
face_recognition_interfaces__srv__FaceRecognition_Request__Sequence__are_equal(const face_recognition_interfaces__srv__FaceRecognition_Request__Sequence * lhs, const face_recognition_interfaces__srv__FaceRecognition_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!face_recognition_interfaces__srv__FaceRecognition_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
face_recognition_interfaces__srv__FaceRecognition_Request__Sequence__copy(
  const face_recognition_interfaces__srv__FaceRecognition_Request__Sequence * input,
  face_recognition_interfaces__srv__FaceRecognition_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(face_recognition_interfaces__srv__FaceRecognition_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    face_recognition_interfaces__srv__FaceRecognition_Request * data =
      (face_recognition_interfaces__srv__FaceRecognition_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!face_recognition_interfaces__srv__FaceRecognition_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          face_recognition_interfaces__srv__FaceRecognition_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!face_recognition_interfaces__srv__FaceRecognition_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `top`
// Member `right`
// Member `bottom`
// Member `left`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

bool
face_recognition_interfaces__srv__FaceRecognition_Response__init(face_recognition_interfaces__srv__FaceRecognition_Response * msg)
{
  if (!msg) {
    return false;
  }
  // number
  // use_time
  // top
  if (!rosidl_runtime_c__int32__Sequence__init(&msg->top, 0)) {
    face_recognition_interfaces__srv__FaceRecognition_Response__fini(msg);
    return false;
  }
  // right
  if (!rosidl_runtime_c__int32__Sequence__init(&msg->right, 0)) {
    face_recognition_interfaces__srv__FaceRecognition_Response__fini(msg);
    return false;
  }
  // bottom
  if (!rosidl_runtime_c__int32__Sequence__init(&msg->bottom, 0)) {
    face_recognition_interfaces__srv__FaceRecognition_Response__fini(msg);
    return false;
  }
  // left
  if (!rosidl_runtime_c__int32__Sequence__init(&msg->left, 0)) {
    face_recognition_interfaces__srv__FaceRecognition_Response__fini(msg);
    return false;
  }
  return true;
}

void
face_recognition_interfaces__srv__FaceRecognition_Response__fini(face_recognition_interfaces__srv__FaceRecognition_Response * msg)
{
  if (!msg) {
    return;
  }
  // number
  // use_time
  // top
  rosidl_runtime_c__int32__Sequence__fini(&msg->top);
  // right
  rosidl_runtime_c__int32__Sequence__fini(&msg->right);
  // bottom
  rosidl_runtime_c__int32__Sequence__fini(&msg->bottom);
  // left
  rosidl_runtime_c__int32__Sequence__fini(&msg->left);
}

bool
face_recognition_interfaces__srv__FaceRecognition_Response__are_equal(const face_recognition_interfaces__srv__FaceRecognition_Response * lhs, const face_recognition_interfaces__srv__FaceRecognition_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // number
  if (lhs->number != rhs->number) {
    return false;
  }
  // use_time
  if (lhs->use_time != rhs->use_time) {
    return false;
  }
  // top
  if (!rosidl_runtime_c__int32__Sequence__are_equal(
      &(lhs->top), &(rhs->top)))
  {
    return false;
  }
  // right
  if (!rosidl_runtime_c__int32__Sequence__are_equal(
      &(lhs->right), &(rhs->right)))
  {
    return false;
  }
  // bottom
  if (!rosidl_runtime_c__int32__Sequence__are_equal(
      &(lhs->bottom), &(rhs->bottom)))
  {
    return false;
  }
  // left
  if (!rosidl_runtime_c__int32__Sequence__are_equal(
      &(lhs->left), &(rhs->left)))
  {
    return false;
  }
  return true;
}

bool
face_recognition_interfaces__srv__FaceRecognition_Response__copy(
  const face_recognition_interfaces__srv__FaceRecognition_Response * input,
  face_recognition_interfaces__srv__FaceRecognition_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // number
  output->number = input->number;
  // use_time
  output->use_time = input->use_time;
  // top
  if (!rosidl_runtime_c__int32__Sequence__copy(
      &(input->top), &(output->top)))
  {
    return false;
  }
  // right
  if (!rosidl_runtime_c__int32__Sequence__copy(
      &(input->right), &(output->right)))
  {
    return false;
  }
  // bottom
  if (!rosidl_runtime_c__int32__Sequence__copy(
      &(input->bottom), &(output->bottom)))
  {
    return false;
  }
  // left
  if (!rosidl_runtime_c__int32__Sequence__copy(
      &(input->left), &(output->left)))
  {
    return false;
  }
  return true;
}

face_recognition_interfaces__srv__FaceRecognition_Response *
face_recognition_interfaces__srv__FaceRecognition_Response__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  face_recognition_interfaces__srv__FaceRecognition_Response * msg = (face_recognition_interfaces__srv__FaceRecognition_Response *)allocator.allocate(sizeof(face_recognition_interfaces__srv__FaceRecognition_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(face_recognition_interfaces__srv__FaceRecognition_Response));
  bool success = face_recognition_interfaces__srv__FaceRecognition_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
face_recognition_interfaces__srv__FaceRecognition_Response__destroy(face_recognition_interfaces__srv__FaceRecognition_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    face_recognition_interfaces__srv__FaceRecognition_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
face_recognition_interfaces__srv__FaceRecognition_Response__Sequence__init(face_recognition_interfaces__srv__FaceRecognition_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  face_recognition_interfaces__srv__FaceRecognition_Response * data = NULL;

  if (size) {
    data = (face_recognition_interfaces__srv__FaceRecognition_Response *)allocator.zero_allocate(size, sizeof(face_recognition_interfaces__srv__FaceRecognition_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = face_recognition_interfaces__srv__FaceRecognition_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        face_recognition_interfaces__srv__FaceRecognition_Response__fini(&data[i - 1]);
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
face_recognition_interfaces__srv__FaceRecognition_Response__Sequence__fini(face_recognition_interfaces__srv__FaceRecognition_Response__Sequence * array)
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
      face_recognition_interfaces__srv__FaceRecognition_Response__fini(&array->data[i]);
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

face_recognition_interfaces__srv__FaceRecognition_Response__Sequence *
face_recognition_interfaces__srv__FaceRecognition_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  face_recognition_interfaces__srv__FaceRecognition_Response__Sequence * array = (face_recognition_interfaces__srv__FaceRecognition_Response__Sequence *)allocator.allocate(sizeof(face_recognition_interfaces__srv__FaceRecognition_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = face_recognition_interfaces__srv__FaceRecognition_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
face_recognition_interfaces__srv__FaceRecognition_Response__Sequence__destroy(face_recognition_interfaces__srv__FaceRecognition_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    face_recognition_interfaces__srv__FaceRecognition_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
face_recognition_interfaces__srv__FaceRecognition_Response__Sequence__are_equal(const face_recognition_interfaces__srv__FaceRecognition_Response__Sequence * lhs, const face_recognition_interfaces__srv__FaceRecognition_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!face_recognition_interfaces__srv__FaceRecognition_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
face_recognition_interfaces__srv__FaceRecognition_Response__Sequence__copy(
  const face_recognition_interfaces__srv__FaceRecognition_Response__Sequence * input,
  face_recognition_interfaces__srv__FaceRecognition_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(face_recognition_interfaces__srv__FaceRecognition_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    face_recognition_interfaces__srv__FaceRecognition_Response * data =
      (face_recognition_interfaces__srv__FaceRecognition_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!face_recognition_interfaces__srv__FaceRecognition_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          face_recognition_interfaces__srv__FaceRecognition_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!face_recognition_interfaces__srv__FaceRecognition_Response__copy(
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
// #include "face_recognition_interfaces/srv/detail/face_recognition__functions.h"

bool
face_recognition_interfaces__srv__FaceRecognition_Event__init(face_recognition_interfaces__srv__FaceRecognition_Event * msg)
{
  if (!msg) {
    return false;
  }
  // info
  if (!service_msgs__msg__ServiceEventInfo__init(&msg->info)) {
    face_recognition_interfaces__srv__FaceRecognition_Event__fini(msg);
    return false;
  }
  // request
  if (!face_recognition_interfaces__srv__FaceRecognition_Request__Sequence__init(&msg->request, 0)) {
    face_recognition_interfaces__srv__FaceRecognition_Event__fini(msg);
    return false;
  }
  // response
  if (!face_recognition_interfaces__srv__FaceRecognition_Response__Sequence__init(&msg->response, 0)) {
    face_recognition_interfaces__srv__FaceRecognition_Event__fini(msg);
    return false;
  }
  return true;
}

void
face_recognition_interfaces__srv__FaceRecognition_Event__fini(face_recognition_interfaces__srv__FaceRecognition_Event * msg)
{
  if (!msg) {
    return;
  }
  // info
  service_msgs__msg__ServiceEventInfo__fini(&msg->info);
  // request
  face_recognition_interfaces__srv__FaceRecognition_Request__Sequence__fini(&msg->request);
  // response
  face_recognition_interfaces__srv__FaceRecognition_Response__Sequence__fini(&msg->response);
}

bool
face_recognition_interfaces__srv__FaceRecognition_Event__are_equal(const face_recognition_interfaces__srv__FaceRecognition_Event * lhs, const face_recognition_interfaces__srv__FaceRecognition_Event * rhs)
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
  if (!face_recognition_interfaces__srv__FaceRecognition_Request__Sequence__are_equal(
      &(lhs->request), &(rhs->request)))
  {
    return false;
  }
  // response
  if (!face_recognition_interfaces__srv__FaceRecognition_Response__Sequence__are_equal(
      &(lhs->response), &(rhs->response)))
  {
    return false;
  }
  return true;
}

bool
face_recognition_interfaces__srv__FaceRecognition_Event__copy(
  const face_recognition_interfaces__srv__FaceRecognition_Event * input,
  face_recognition_interfaces__srv__FaceRecognition_Event * output)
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
  if (!face_recognition_interfaces__srv__FaceRecognition_Request__Sequence__copy(
      &(input->request), &(output->request)))
  {
    return false;
  }
  // response
  if (!face_recognition_interfaces__srv__FaceRecognition_Response__Sequence__copy(
      &(input->response), &(output->response)))
  {
    return false;
  }
  return true;
}

face_recognition_interfaces__srv__FaceRecognition_Event *
face_recognition_interfaces__srv__FaceRecognition_Event__create(void)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  face_recognition_interfaces__srv__FaceRecognition_Event * msg = (face_recognition_interfaces__srv__FaceRecognition_Event *)allocator.allocate(sizeof(face_recognition_interfaces__srv__FaceRecognition_Event), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(face_recognition_interfaces__srv__FaceRecognition_Event));
  bool success = face_recognition_interfaces__srv__FaceRecognition_Event__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
face_recognition_interfaces__srv__FaceRecognition_Event__destroy(face_recognition_interfaces__srv__FaceRecognition_Event * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    face_recognition_interfaces__srv__FaceRecognition_Event__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
face_recognition_interfaces__srv__FaceRecognition_Event__Sequence__init(face_recognition_interfaces__srv__FaceRecognition_Event__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  face_recognition_interfaces__srv__FaceRecognition_Event * data = NULL;

  if (size) {
    data = (face_recognition_interfaces__srv__FaceRecognition_Event *)allocator.zero_allocate(size, sizeof(face_recognition_interfaces__srv__FaceRecognition_Event), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = face_recognition_interfaces__srv__FaceRecognition_Event__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        face_recognition_interfaces__srv__FaceRecognition_Event__fini(&data[i - 1]);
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
face_recognition_interfaces__srv__FaceRecognition_Event__Sequence__fini(face_recognition_interfaces__srv__FaceRecognition_Event__Sequence * array)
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
      face_recognition_interfaces__srv__FaceRecognition_Event__fini(&array->data[i]);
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

face_recognition_interfaces__srv__FaceRecognition_Event__Sequence *
face_recognition_interfaces__srv__FaceRecognition_Event__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  face_recognition_interfaces__srv__FaceRecognition_Event__Sequence * array = (face_recognition_interfaces__srv__FaceRecognition_Event__Sequence *)allocator.allocate(sizeof(face_recognition_interfaces__srv__FaceRecognition_Event__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = face_recognition_interfaces__srv__FaceRecognition_Event__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
face_recognition_interfaces__srv__FaceRecognition_Event__Sequence__destroy(face_recognition_interfaces__srv__FaceRecognition_Event__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    face_recognition_interfaces__srv__FaceRecognition_Event__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
face_recognition_interfaces__srv__FaceRecognition_Event__Sequence__are_equal(const face_recognition_interfaces__srv__FaceRecognition_Event__Sequence * lhs, const face_recognition_interfaces__srv__FaceRecognition_Event__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!face_recognition_interfaces__srv__FaceRecognition_Event__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
face_recognition_interfaces__srv__FaceRecognition_Event__Sequence__copy(
  const face_recognition_interfaces__srv__FaceRecognition_Event__Sequence * input,
  face_recognition_interfaces__srv__FaceRecognition_Event__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(face_recognition_interfaces__srv__FaceRecognition_Event);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    face_recognition_interfaces__srv__FaceRecognition_Event * data =
      (face_recognition_interfaces__srv__FaceRecognition_Event *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!face_recognition_interfaces__srv__FaceRecognition_Event__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          face_recognition_interfaces__srv__FaceRecognition_Event__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!face_recognition_interfaces__srv__FaceRecognition_Event__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
