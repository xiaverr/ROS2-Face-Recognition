// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from face_recognition_interfaces:srv/FaceRecognition.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "face_recognition_interfaces/srv/face_recognition.h"


#ifndef FACE_RECOGNITION_INTERFACES__SRV__DETAIL__FACE_RECOGNITION__STRUCT_H_
#define FACE_RECOGNITION_INTERFACES__SRV__DETAIL__FACE_RECOGNITION__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'image'
#include "sensor_msgs/msg/detail/image__struct.h"

/// Struct defined in srv/FaceRecognition in the package face_recognition_interfaces.
typedef struct face_recognition_interfaces__srv__FaceRecognition_Request
{
  /// 人脸图像
  sensor_msgs__msg__Image image;
} face_recognition_interfaces__srv__FaceRecognition_Request;

// Struct for a sequence of face_recognition_interfaces__srv__FaceRecognition_Request.
typedef struct face_recognition_interfaces__srv__FaceRecognition_Request__Sequence
{
  face_recognition_interfaces__srv__FaceRecognition_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} face_recognition_interfaces__srv__FaceRecognition_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'top'
// Member 'right'
// Member 'bottom'
// Member 'left'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in srv/FaceRecognition in the package face_recognition_interfaces.
typedef struct face_recognition_interfaces__srv__FaceRecognition_Response
{
  int16_t number;
  float use_time;
  rosidl_runtime_c__int32__Sequence top;
  rosidl_runtime_c__int32__Sequence right;
  rosidl_runtime_c__int32__Sequence bottom;
  rosidl_runtime_c__int32__Sequence left;
} face_recognition_interfaces__srv__FaceRecognition_Response;

// Struct for a sequence of face_recognition_interfaces__srv__FaceRecognition_Response.
typedef struct face_recognition_interfaces__srv__FaceRecognition_Response__Sequence
{
  face_recognition_interfaces__srv__FaceRecognition_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} face_recognition_interfaces__srv__FaceRecognition_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  face_recognition_interfaces__srv__FaceRecognition_Event__request__MAX_SIZE = 1
};
// response
enum
{
  face_recognition_interfaces__srv__FaceRecognition_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/FaceRecognition in the package face_recognition_interfaces.
typedef struct face_recognition_interfaces__srv__FaceRecognition_Event
{
  service_msgs__msg__ServiceEventInfo info;
  face_recognition_interfaces__srv__FaceRecognition_Request__Sequence request;
  face_recognition_interfaces__srv__FaceRecognition_Response__Sequence response;
} face_recognition_interfaces__srv__FaceRecognition_Event;

// Struct for a sequence of face_recognition_interfaces__srv__FaceRecognition_Event.
typedef struct face_recognition_interfaces__srv__FaceRecognition_Event__Sequence
{
  face_recognition_interfaces__srv__FaceRecognition_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} face_recognition_interfaces__srv__FaceRecognition_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // FACE_RECOGNITION_INTERFACES__SRV__DETAIL__FACE_RECOGNITION__STRUCT_H_
