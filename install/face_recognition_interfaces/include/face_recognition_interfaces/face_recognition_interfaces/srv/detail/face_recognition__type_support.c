// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from face_recognition_interfaces:srv/FaceRecognition.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "face_recognition_interfaces/srv/detail/face_recognition__rosidl_typesupport_introspection_c.h"
#include "face_recognition_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "face_recognition_interfaces/srv/detail/face_recognition__functions.h"
#include "face_recognition_interfaces/srv/detail/face_recognition__struct.h"


// Include directives for member types
// Member `image`
#include "sensor_msgs/msg/image.h"
// Member `image`
#include "sensor_msgs/msg/detail/image__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void face_recognition_interfaces__srv__FaceRecognition_Request__rosidl_typesupport_introspection_c__FaceRecognition_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  face_recognition_interfaces__srv__FaceRecognition_Request__init(message_memory);
}

void face_recognition_interfaces__srv__FaceRecognition_Request__rosidl_typesupport_introspection_c__FaceRecognition_Request_fini_function(void * message_memory)
{
  face_recognition_interfaces__srv__FaceRecognition_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember face_recognition_interfaces__srv__FaceRecognition_Request__rosidl_typesupport_introspection_c__FaceRecognition_Request_message_member_array[1] = {
  {
    "image",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(face_recognition_interfaces__srv__FaceRecognition_Request, image),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers face_recognition_interfaces__srv__FaceRecognition_Request__rosidl_typesupport_introspection_c__FaceRecognition_Request_message_members = {
  "face_recognition_interfaces__srv",  // message namespace
  "FaceRecognition_Request",  // message name
  1,  // number of fields
  sizeof(face_recognition_interfaces__srv__FaceRecognition_Request),
  false,  // has_any_key_member_
  face_recognition_interfaces__srv__FaceRecognition_Request__rosidl_typesupport_introspection_c__FaceRecognition_Request_message_member_array,  // message members
  face_recognition_interfaces__srv__FaceRecognition_Request__rosidl_typesupport_introspection_c__FaceRecognition_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  face_recognition_interfaces__srv__FaceRecognition_Request__rosidl_typesupport_introspection_c__FaceRecognition_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t face_recognition_interfaces__srv__FaceRecognition_Request__rosidl_typesupport_introspection_c__FaceRecognition_Request_message_type_support_handle = {
  0,
  &face_recognition_interfaces__srv__FaceRecognition_Request__rosidl_typesupport_introspection_c__FaceRecognition_Request_message_members,
  get_message_typesupport_handle_function,
  &face_recognition_interfaces__srv__FaceRecognition_Request__get_type_hash,
  &face_recognition_interfaces__srv__FaceRecognition_Request__get_type_description,
  &face_recognition_interfaces__srv__FaceRecognition_Request__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_face_recognition_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, face_recognition_interfaces, srv, FaceRecognition_Request)() {
  face_recognition_interfaces__srv__FaceRecognition_Request__rosidl_typesupport_introspection_c__FaceRecognition_Request_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, sensor_msgs, msg, Image)();
  if (!face_recognition_interfaces__srv__FaceRecognition_Request__rosidl_typesupport_introspection_c__FaceRecognition_Request_message_type_support_handle.typesupport_identifier) {
    face_recognition_interfaces__srv__FaceRecognition_Request__rosidl_typesupport_introspection_c__FaceRecognition_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &face_recognition_interfaces__srv__FaceRecognition_Request__rosidl_typesupport_introspection_c__FaceRecognition_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "face_recognition_interfaces/srv/detail/face_recognition__rosidl_typesupport_introspection_c.h"
// already included above
// #include "face_recognition_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "face_recognition_interfaces/srv/detail/face_recognition__functions.h"
// already included above
// #include "face_recognition_interfaces/srv/detail/face_recognition__struct.h"


// Include directives for member types
// Member `top`
// Member `right`
// Member `bottom`
// Member `left`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__FaceRecognition_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  face_recognition_interfaces__srv__FaceRecognition_Response__init(message_memory);
}

void face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__FaceRecognition_Response_fini_function(void * message_memory)
{
  face_recognition_interfaces__srv__FaceRecognition_Response__fini(message_memory);
}

size_t face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__size_function__FaceRecognition_Response__top(
  const void * untyped_member)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return member->size;
}

const void * face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__get_const_function__FaceRecognition_Response__top(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void * face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__get_function__FaceRecognition_Response__top(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__fetch_function__FaceRecognition_Response__top(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int32_t * item =
    ((const int32_t *)
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__get_const_function__FaceRecognition_Response__top(untyped_member, index));
  int32_t * value =
    (int32_t *)(untyped_value);
  *value = *item;
}

void face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__assign_function__FaceRecognition_Response__top(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int32_t * item =
    ((int32_t *)
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__get_function__FaceRecognition_Response__top(untyped_member, index));
  const int32_t * value =
    (const int32_t *)(untyped_value);
  *item = *value;
}

bool face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__resize_function__FaceRecognition_Response__top(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  rosidl_runtime_c__int32__Sequence__fini(member);
  return rosidl_runtime_c__int32__Sequence__init(member, size);
}

size_t face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__size_function__FaceRecognition_Response__right(
  const void * untyped_member)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return member->size;
}

const void * face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__get_const_function__FaceRecognition_Response__right(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void * face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__get_function__FaceRecognition_Response__right(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__fetch_function__FaceRecognition_Response__right(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int32_t * item =
    ((const int32_t *)
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__get_const_function__FaceRecognition_Response__right(untyped_member, index));
  int32_t * value =
    (int32_t *)(untyped_value);
  *value = *item;
}

void face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__assign_function__FaceRecognition_Response__right(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int32_t * item =
    ((int32_t *)
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__get_function__FaceRecognition_Response__right(untyped_member, index));
  const int32_t * value =
    (const int32_t *)(untyped_value);
  *item = *value;
}

bool face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__resize_function__FaceRecognition_Response__right(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  rosidl_runtime_c__int32__Sequence__fini(member);
  return rosidl_runtime_c__int32__Sequence__init(member, size);
}

size_t face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__size_function__FaceRecognition_Response__bottom(
  const void * untyped_member)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return member->size;
}

const void * face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__get_const_function__FaceRecognition_Response__bottom(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void * face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__get_function__FaceRecognition_Response__bottom(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__fetch_function__FaceRecognition_Response__bottom(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int32_t * item =
    ((const int32_t *)
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__get_const_function__FaceRecognition_Response__bottom(untyped_member, index));
  int32_t * value =
    (int32_t *)(untyped_value);
  *value = *item;
}

void face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__assign_function__FaceRecognition_Response__bottom(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int32_t * item =
    ((int32_t *)
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__get_function__FaceRecognition_Response__bottom(untyped_member, index));
  const int32_t * value =
    (const int32_t *)(untyped_value);
  *item = *value;
}

bool face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__resize_function__FaceRecognition_Response__bottom(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  rosidl_runtime_c__int32__Sequence__fini(member);
  return rosidl_runtime_c__int32__Sequence__init(member, size);
}

size_t face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__size_function__FaceRecognition_Response__left(
  const void * untyped_member)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return member->size;
}

const void * face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__get_const_function__FaceRecognition_Response__left(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void * face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__get_function__FaceRecognition_Response__left(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__fetch_function__FaceRecognition_Response__left(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int32_t * item =
    ((const int32_t *)
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__get_const_function__FaceRecognition_Response__left(untyped_member, index));
  int32_t * value =
    (int32_t *)(untyped_value);
  *value = *item;
}

void face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__assign_function__FaceRecognition_Response__left(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int32_t * item =
    ((int32_t *)
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__get_function__FaceRecognition_Response__left(untyped_member, index));
  const int32_t * value =
    (const int32_t *)(untyped_value);
  *item = *value;
}

bool face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__resize_function__FaceRecognition_Response__left(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  rosidl_runtime_c__int32__Sequence__fini(member);
  return rosidl_runtime_c__int32__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__FaceRecognition_Response_message_member_array[6] = {
  {
    "number",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(face_recognition_interfaces__srv__FaceRecognition_Response, number),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "use_time",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(face_recognition_interfaces__srv__FaceRecognition_Response, use_time),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "top",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(face_recognition_interfaces__srv__FaceRecognition_Response, top),  // bytes offset in struct
    NULL,  // default value
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__size_function__FaceRecognition_Response__top,  // size() function pointer
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__get_const_function__FaceRecognition_Response__top,  // get_const(index) function pointer
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__get_function__FaceRecognition_Response__top,  // get(index) function pointer
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__fetch_function__FaceRecognition_Response__top,  // fetch(index, &value) function pointer
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__assign_function__FaceRecognition_Response__top,  // assign(index, value) function pointer
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__resize_function__FaceRecognition_Response__top  // resize(index) function pointer
  },
  {
    "right",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(face_recognition_interfaces__srv__FaceRecognition_Response, right),  // bytes offset in struct
    NULL,  // default value
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__size_function__FaceRecognition_Response__right,  // size() function pointer
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__get_const_function__FaceRecognition_Response__right,  // get_const(index) function pointer
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__get_function__FaceRecognition_Response__right,  // get(index) function pointer
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__fetch_function__FaceRecognition_Response__right,  // fetch(index, &value) function pointer
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__assign_function__FaceRecognition_Response__right,  // assign(index, value) function pointer
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__resize_function__FaceRecognition_Response__right  // resize(index) function pointer
  },
  {
    "bottom",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(face_recognition_interfaces__srv__FaceRecognition_Response, bottom),  // bytes offset in struct
    NULL,  // default value
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__size_function__FaceRecognition_Response__bottom,  // size() function pointer
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__get_const_function__FaceRecognition_Response__bottom,  // get_const(index) function pointer
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__get_function__FaceRecognition_Response__bottom,  // get(index) function pointer
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__fetch_function__FaceRecognition_Response__bottom,  // fetch(index, &value) function pointer
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__assign_function__FaceRecognition_Response__bottom,  // assign(index, value) function pointer
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__resize_function__FaceRecognition_Response__bottom  // resize(index) function pointer
  },
  {
    "left",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(face_recognition_interfaces__srv__FaceRecognition_Response, left),  // bytes offset in struct
    NULL,  // default value
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__size_function__FaceRecognition_Response__left,  // size() function pointer
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__get_const_function__FaceRecognition_Response__left,  // get_const(index) function pointer
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__get_function__FaceRecognition_Response__left,  // get(index) function pointer
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__fetch_function__FaceRecognition_Response__left,  // fetch(index, &value) function pointer
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__assign_function__FaceRecognition_Response__left,  // assign(index, value) function pointer
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__resize_function__FaceRecognition_Response__left  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__FaceRecognition_Response_message_members = {
  "face_recognition_interfaces__srv",  // message namespace
  "FaceRecognition_Response",  // message name
  6,  // number of fields
  sizeof(face_recognition_interfaces__srv__FaceRecognition_Response),
  false,  // has_any_key_member_
  face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__FaceRecognition_Response_message_member_array,  // message members
  face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__FaceRecognition_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__FaceRecognition_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__FaceRecognition_Response_message_type_support_handle = {
  0,
  &face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__FaceRecognition_Response_message_members,
  get_message_typesupport_handle_function,
  &face_recognition_interfaces__srv__FaceRecognition_Response__get_type_hash,
  &face_recognition_interfaces__srv__FaceRecognition_Response__get_type_description,
  &face_recognition_interfaces__srv__FaceRecognition_Response__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_face_recognition_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, face_recognition_interfaces, srv, FaceRecognition_Response)() {
  if (!face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__FaceRecognition_Response_message_type_support_handle.typesupport_identifier) {
    face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__FaceRecognition_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__FaceRecognition_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "face_recognition_interfaces/srv/detail/face_recognition__rosidl_typesupport_introspection_c.h"
// already included above
// #include "face_recognition_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "face_recognition_interfaces/srv/detail/face_recognition__functions.h"
// already included above
// #include "face_recognition_interfaces/srv/detail/face_recognition__struct.h"


// Include directives for member types
// Member `info`
#include "service_msgs/msg/service_event_info.h"
// Member `info`
#include "service_msgs/msg/detail/service_event_info__rosidl_typesupport_introspection_c.h"
// Member `request`
// Member `response`
#include "face_recognition_interfaces/srv/face_recognition.h"
// Member `request`
// Member `response`
// already included above
// #include "face_recognition_interfaces/srv/detail/face_recognition__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__FaceRecognition_Event_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  face_recognition_interfaces__srv__FaceRecognition_Event__init(message_memory);
}

void face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__FaceRecognition_Event_fini_function(void * message_memory)
{
  face_recognition_interfaces__srv__FaceRecognition_Event__fini(message_memory);
}

size_t face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__size_function__FaceRecognition_Event__request(
  const void * untyped_member)
{
  const face_recognition_interfaces__srv__FaceRecognition_Request__Sequence * member =
    (const face_recognition_interfaces__srv__FaceRecognition_Request__Sequence *)(untyped_member);
  return member->size;
}

const void * face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__get_const_function__FaceRecognition_Event__request(
  const void * untyped_member, size_t index)
{
  const face_recognition_interfaces__srv__FaceRecognition_Request__Sequence * member =
    (const face_recognition_interfaces__srv__FaceRecognition_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void * face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__get_function__FaceRecognition_Event__request(
  void * untyped_member, size_t index)
{
  face_recognition_interfaces__srv__FaceRecognition_Request__Sequence * member =
    (face_recognition_interfaces__srv__FaceRecognition_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__fetch_function__FaceRecognition_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const face_recognition_interfaces__srv__FaceRecognition_Request * item =
    ((const face_recognition_interfaces__srv__FaceRecognition_Request *)
    face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__get_const_function__FaceRecognition_Event__request(untyped_member, index));
  face_recognition_interfaces__srv__FaceRecognition_Request * value =
    (face_recognition_interfaces__srv__FaceRecognition_Request *)(untyped_value);
  *value = *item;
}

void face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__assign_function__FaceRecognition_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  face_recognition_interfaces__srv__FaceRecognition_Request * item =
    ((face_recognition_interfaces__srv__FaceRecognition_Request *)
    face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__get_function__FaceRecognition_Event__request(untyped_member, index));
  const face_recognition_interfaces__srv__FaceRecognition_Request * value =
    (const face_recognition_interfaces__srv__FaceRecognition_Request *)(untyped_value);
  *item = *value;
}

bool face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__resize_function__FaceRecognition_Event__request(
  void * untyped_member, size_t size)
{
  face_recognition_interfaces__srv__FaceRecognition_Request__Sequence * member =
    (face_recognition_interfaces__srv__FaceRecognition_Request__Sequence *)(untyped_member);
  face_recognition_interfaces__srv__FaceRecognition_Request__Sequence__fini(member);
  return face_recognition_interfaces__srv__FaceRecognition_Request__Sequence__init(member, size);
}

size_t face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__size_function__FaceRecognition_Event__response(
  const void * untyped_member)
{
  const face_recognition_interfaces__srv__FaceRecognition_Response__Sequence * member =
    (const face_recognition_interfaces__srv__FaceRecognition_Response__Sequence *)(untyped_member);
  return member->size;
}

const void * face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__get_const_function__FaceRecognition_Event__response(
  const void * untyped_member, size_t index)
{
  const face_recognition_interfaces__srv__FaceRecognition_Response__Sequence * member =
    (const face_recognition_interfaces__srv__FaceRecognition_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void * face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__get_function__FaceRecognition_Event__response(
  void * untyped_member, size_t index)
{
  face_recognition_interfaces__srv__FaceRecognition_Response__Sequence * member =
    (face_recognition_interfaces__srv__FaceRecognition_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__fetch_function__FaceRecognition_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const face_recognition_interfaces__srv__FaceRecognition_Response * item =
    ((const face_recognition_interfaces__srv__FaceRecognition_Response *)
    face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__get_const_function__FaceRecognition_Event__response(untyped_member, index));
  face_recognition_interfaces__srv__FaceRecognition_Response * value =
    (face_recognition_interfaces__srv__FaceRecognition_Response *)(untyped_value);
  *value = *item;
}

void face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__assign_function__FaceRecognition_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  face_recognition_interfaces__srv__FaceRecognition_Response * item =
    ((face_recognition_interfaces__srv__FaceRecognition_Response *)
    face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__get_function__FaceRecognition_Event__response(untyped_member, index));
  const face_recognition_interfaces__srv__FaceRecognition_Response * value =
    (const face_recognition_interfaces__srv__FaceRecognition_Response *)(untyped_value);
  *item = *value;
}

bool face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__resize_function__FaceRecognition_Event__response(
  void * untyped_member, size_t size)
{
  face_recognition_interfaces__srv__FaceRecognition_Response__Sequence * member =
    (face_recognition_interfaces__srv__FaceRecognition_Response__Sequence *)(untyped_member);
  face_recognition_interfaces__srv__FaceRecognition_Response__Sequence__fini(member);
  return face_recognition_interfaces__srv__FaceRecognition_Response__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__FaceRecognition_Event_message_member_array[3] = {
  {
    "info",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(face_recognition_interfaces__srv__FaceRecognition_Event, info),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "request",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(face_recognition_interfaces__srv__FaceRecognition_Event, request),  // bytes offset in struct
    NULL,  // default value
    face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__size_function__FaceRecognition_Event__request,  // size() function pointer
    face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__get_const_function__FaceRecognition_Event__request,  // get_const(index) function pointer
    face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__get_function__FaceRecognition_Event__request,  // get(index) function pointer
    face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__fetch_function__FaceRecognition_Event__request,  // fetch(index, &value) function pointer
    face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__assign_function__FaceRecognition_Event__request,  // assign(index, value) function pointer
    face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__resize_function__FaceRecognition_Event__request  // resize(index) function pointer
  },
  {
    "response",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(face_recognition_interfaces__srv__FaceRecognition_Event, response),  // bytes offset in struct
    NULL,  // default value
    face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__size_function__FaceRecognition_Event__response,  // size() function pointer
    face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__get_const_function__FaceRecognition_Event__response,  // get_const(index) function pointer
    face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__get_function__FaceRecognition_Event__response,  // get(index) function pointer
    face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__fetch_function__FaceRecognition_Event__response,  // fetch(index, &value) function pointer
    face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__assign_function__FaceRecognition_Event__response,  // assign(index, value) function pointer
    face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__resize_function__FaceRecognition_Event__response  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__FaceRecognition_Event_message_members = {
  "face_recognition_interfaces__srv",  // message namespace
  "FaceRecognition_Event",  // message name
  3,  // number of fields
  sizeof(face_recognition_interfaces__srv__FaceRecognition_Event),
  false,  // has_any_key_member_
  face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__FaceRecognition_Event_message_member_array,  // message members
  face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__FaceRecognition_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__FaceRecognition_Event_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__FaceRecognition_Event_message_type_support_handle = {
  0,
  &face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__FaceRecognition_Event_message_members,
  get_message_typesupport_handle_function,
  &face_recognition_interfaces__srv__FaceRecognition_Event__get_type_hash,
  &face_recognition_interfaces__srv__FaceRecognition_Event__get_type_description,
  &face_recognition_interfaces__srv__FaceRecognition_Event__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_face_recognition_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, face_recognition_interfaces, srv, FaceRecognition_Event)() {
  face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__FaceRecognition_Event_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, service_msgs, msg, ServiceEventInfo)();
  face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__FaceRecognition_Event_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, face_recognition_interfaces, srv, FaceRecognition_Request)();
  face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__FaceRecognition_Event_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, face_recognition_interfaces, srv, FaceRecognition_Response)();
  if (!face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__FaceRecognition_Event_message_type_support_handle.typesupport_identifier) {
    face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__FaceRecognition_Event_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__FaceRecognition_Event_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "face_recognition_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "face_recognition_interfaces/srv/detail/face_recognition__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers face_recognition_interfaces__srv__detail__face_recognition__rosidl_typesupport_introspection_c__FaceRecognition_service_members = {
  "face_recognition_interfaces__srv",  // service namespace
  "FaceRecognition",  // service name
  // the following fields are initialized below on first access
  NULL,  // request message
  // face_recognition_interfaces__srv__detail__face_recognition__rosidl_typesupport_introspection_c__FaceRecognition_Request_message_type_support_handle,
  NULL,  // response message
  // face_recognition_interfaces__srv__detail__face_recognition__rosidl_typesupport_introspection_c__FaceRecognition_Response_message_type_support_handle
  NULL  // event_message
  // face_recognition_interfaces__srv__detail__face_recognition__rosidl_typesupport_introspection_c__FaceRecognition_Response_message_type_support_handle
};


static rosidl_service_type_support_t face_recognition_interfaces__srv__detail__face_recognition__rosidl_typesupport_introspection_c__FaceRecognition_service_type_support_handle = {
  0,
  &face_recognition_interfaces__srv__detail__face_recognition__rosidl_typesupport_introspection_c__FaceRecognition_service_members,
  get_service_typesupport_handle_function,
  &face_recognition_interfaces__srv__FaceRecognition_Request__rosidl_typesupport_introspection_c__FaceRecognition_Request_message_type_support_handle,
  &face_recognition_interfaces__srv__FaceRecognition_Response__rosidl_typesupport_introspection_c__FaceRecognition_Response_message_type_support_handle,
  &face_recognition_interfaces__srv__FaceRecognition_Event__rosidl_typesupport_introspection_c__FaceRecognition_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    face_recognition_interfaces,
    srv,
    FaceRecognition
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    face_recognition_interfaces,
    srv,
    FaceRecognition
  ),
  &face_recognition_interfaces__srv__FaceRecognition__get_type_hash,
  &face_recognition_interfaces__srv__FaceRecognition__get_type_description,
  &face_recognition_interfaces__srv__FaceRecognition__get_type_description_sources,
};

// Forward declaration of message type support functions for service members
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, face_recognition_interfaces, srv, FaceRecognition_Request)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, face_recognition_interfaces, srv, FaceRecognition_Response)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, face_recognition_interfaces, srv, FaceRecognition_Event)(void);

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_face_recognition_interfaces
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, face_recognition_interfaces, srv, FaceRecognition)(void) {
  if (!face_recognition_interfaces__srv__detail__face_recognition__rosidl_typesupport_introspection_c__FaceRecognition_service_type_support_handle.typesupport_identifier) {
    face_recognition_interfaces__srv__detail__face_recognition__rosidl_typesupport_introspection_c__FaceRecognition_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)face_recognition_interfaces__srv__detail__face_recognition__rosidl_typesupport_introspection_c__FaceRecognition_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, face_recognition_interfaces, srv, FaceRecognition_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, face_recognition_interfaces, srv, FaceRecognition_Response)()->data;
  }
  if (!service_members->event_members_) {
    service_members->event_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, face_recognition_interfaces, srv, FaceRecognition_Event)()->data;
  }

  return &face_recognition_interfaces__srv__detail__face_recognition__rosidl_typesupport_introspection_c__FaceRecognition_service_type_support_handle;
}
