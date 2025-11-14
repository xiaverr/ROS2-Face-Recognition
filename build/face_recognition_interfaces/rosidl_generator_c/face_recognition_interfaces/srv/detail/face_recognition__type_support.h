// generated from rosidl_generator_c/resource/idl__type_support.h.em
// with input from face_recognition_interfaces:srv/FaceRecognition.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "face_recognition_interfaces/srv/face_recognition.h"


#ifndef FACE_RECOGNITION_INTERFACES__SRV__DETAIL__FACE_RECOGNITION__TYPE_SUPPORT_H_
#define FACE_RECOGNITION_INTERFACES__SRV__DETAIL__FACE_RECOGNITION__TYPE_SUPPORT_H_

#include "rosidl_typesupport_interface/macros.h"

#include "face_recognition_interfaces/msg/rosidl_generator_c__visibility_control.h"

#ifdef __cplusplus
extern "C"
{
#endif

#include "rosidl_runtime_c/message_type_support_struct.h"

// Forward declare the get type support functions for this type.
ROSIDL_GENERATOR_C_PUBLIC_face_recognition_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
  rosidl_typesupport_c,
  face_recognition_interfaces,
  srv,
  FaceRecognition_Request
)(void);

// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"

// Forward declare the get type support functions for this type.
ROSIDL_GENERATOR_C_PUBLIC_face_recognition_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
  rosidl_typesupport_c,
  face_recognition_interfaces,
  srv,
  FaceRecognition_Response
)(void);

// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"

// Forward declare the get type support functions for this type.
ROSIDL_GENERATOR_C_PUBLIC_face_recognition_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
  rosidl_typesupport_c,
  face_recognition_interfaces,
  srv,
  FaceRecognition_Event
)(void);

#include "rosidl_runtime_c/service_type_support_struct.h"

// Forward declare the get type support functions for this type.
ROSIDL_GENERATOR_C_PUBLIC_face_recognition_interfaces
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(
  rosidl_typesupport_c,
  face_recognition_interfaces,
  srv,
  FaceRecognition
)(void);

// Forward declare the function to create a service event message for this type.
ROSIDL_GENERATOR_C_PUBLIC_face_recognition_interfaces
void *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
  rosidl_typesupport_c,
  face_recognition_interfaces,
  srv,
  FaceRecognition
)(
  const rosidl_service_introspection_info_t * info,
  rcutils_allocator_t * allocator,
  const void * request_message,
  const void * response_message);

// Forward declare the function to destroy a service event message for this type.
ROSIDL_GENERATOR_C_PUBLIC_face_recognition_interfaces
bool
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
  rosidl_typesupport_c,
  face_recognition_interfaces,
  srv,
  FaceRecognition
)(
  void * event_msg,
  rcutils_allocator_t * allocator);

#ifdef __cplusplus
}
#endif

#endif  // FACE_RECOGNITION_INTERFACES__SRV__DETAIL__FACE_RECOGNITION__TYPE_SUPPORT_H_
