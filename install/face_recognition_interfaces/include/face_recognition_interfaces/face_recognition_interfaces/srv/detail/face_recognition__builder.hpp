// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from face_recognition_interfaces:srv/FaceRecognition.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "face_recognition_interfaces/srv/face_recognition.hpp"


#ifndef FACE_RECOGNITION_INTERFACES__SRV__DETAIL__FACE_RECOGNITION__BUILDER_HPP_
#define FACE_RECOGNITION_INTERFACES__SRV__DETAIL__FACE_RECOGNITION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "face_recognition_interfaces/srv/detail/face_recognition__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace face_recognition_interfaces
{

namespace srv
{

namespace builder
{

class Init_FaceRecognition_Request_image
{
public:
  Init_FaceRecognition_Request_image()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::face_recognition_interfaces::srv::FaceRecognition_Request image(::face_recognition_interfaces::srv::FaceRecognition_Request::_image_type arg)
  {
    msg_.image = std::move(arg);
    return std::move(msg_);
  }

private:
  ::face_recognition_interfaces::srv::FaceRecognition_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::face_recognition_interfaces::srv::FaceRecognition_Request>()
{
  return face_recognition_interfaces::srv::builder::Init_FaceRecognition_Request_image();
}

}  // namespace face_recognition_interfaces


namespace face_recognition_interfaces
{

namespace srv
{

namespace builder
{

class Init_FaceRecognition_Response_left
{
public:
  explicit Init_FaceRecognition_Response_left(::face_recognition_interfaces::srv::FaceRecognition_Response & msg)
  : msg_(msg)
  {}
  ::face_recognition_interfaces::srv::FaceRecognition_Response left(::face_recognition_interfaces::srv::FaceRecognition_Response::_left_type arg)
  {
    msg_.left = std::move(arg);
    return std::move(msg_);
  }

private:
  ::face_recognition_interfaces::srv::FaceRecognition_Response msg_;
};

class Init_FaceRecognition_Response_bottom
{
public:
  explicit Init_FaceRecognition_Response_bottom(::face_recognition_interfaces::srv::FaceRecognition_Response & msg)
  : msg_(msg)
  {}
  Init_FaceRecognition_Response_left bottom(::face_recognition_interfaces::srv::FaceRecognition_Response::_bottom_type arg)
  {
    msg_.bottom = std::move(arg);
    return Init_FaceRecognition_Response_left(msg_);
  }

private:
  ::face_recognition_interfaces::srv::FaceRecognition_Response msg_;
};

class Init_FaceRecognition_Response_right
{
public:
  explicit Init_FaceRecognition_Response_right(::face_recognition_interfaces::srv::FaceRecognition_Response & msg)
  : msg_(msg)
  {}
  Init_FaceRecognition_Response_bottom right(::face_recognition_interfaces::srv::FaceRecognition_Response::_right_type arg)
  {
    msg_.right = std::move(arg);
    return Init_FaceRecognition_Response_bottom(msg_);
  }

private:
  ::face_recognition_interfaces::srv::FaceRecognition_Response msg_;
};

class Init_FaceRecognition_Response_top
{
public:
  explicit Init_FaceRecognition_Response_top(::face_recognition_interfaces::srv::FaceRecognition_Response & msg)
  : msg_(msg)
  {}
  Init_FaceRecognition_Response_right top(::face_recognition_interfaces::srv::FaceRecognition_Response::_top_type arg)
  {
    msg_.top = std::move(arg);
    return Init_FaceRecognition_Response_right(msg_);
  }

private:
  ::face_recognition_interfaces::srv::FaceRecognition_Response msg_;
};

class Init_FaceRecognition_Response_use_time
{
public:
  explicit Init_FaceRecognition_Response_use_time(::face_recognition_interfaces::srv::FaceRecognition_Response & msg)
  : msg_(msg)
  {}
  Init_FaceRecognition_Response_top use_time(::face_recognition_interfaces::srv::FaceRecognition_Response::_use_time_type arg)
  {
    msg_.use_time = std::move(arg);
    return Init_FaceRecognition_Response_top(msg_);
  }

private:
  ::face_recognition_interfaces::srv::FaceRecognition_Response msg_;
};

class Init_FaceRecognition_Response_number
{
public:
  Init_FaceRecognition_Response_number()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FaceRecognition_Response_use_time number(::face_recognition_interfaces::srv::FaceRecognition_Response::_number_type arg)
  {
    msg_.number = std::move(arg);
    return Init_FaceRecognition_Response_use_time(msg_);
  }

private:
  ::face_recognition_interfaces::srv::FaceRecognition_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::face_recognition_interfaces::srv::FaceRecognition_Response>()
{
  return face_recognition_interfaces::srv::builder::Init_FaceRecognition_Response_number();
}

}  // namespace face_recognition_interfaces


namespace face_recognition_interfaces
{

namespace srv
{

namespace builder
{

class Init_FaceRecognition_Event_response
{
public:
  explicit Init_FaceRecognition_Event_response(::face_recognition_interfaces::srv::FaceRecognition_Event & msg)
  : msg_(msg)
  {}
  ::face_recognition_interfaces::srv::FaceRecognition_Event response(::face_recognition_interfaces::srv::FaceRecognition_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::face_recognition_interfaces::srv::FaceRecognition_Event msg_;
};

class Init_FaceRecognition_Event_request
{
public:
  explicit Init_FaceRecognition_Event_request(::face_recognition_interfaces::srv::FaceRecognition_Event & msg)
  : msg_(msg)
  {}
  Init_FaceRecognition_Event_response request(::face_recognition_interfaces::srv::FaceRecognition_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_FaceRecognition_Event_response(msg_);
  }

private:
  ::face_recognition_interfaces::srv::FaceRecognition_Event msg_;
};

class Init_FaceRecognition_Event_info
{
public:
  Init_FaceRecognition_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FaceRecognition_Event_request info(::face_recognition_interfaces::srv::FaceRecognition_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_FaceRecognition_Event_request(msg_);
  }

private:
  ::face_recognition_interfaces::srv::FaceRecognition_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::face_recognition_interfaces::srv::FaceRecognition_Event>()
{
  return face_recognition_interfaces::srv::builder::Init_FaceRecognition_Event_info();
}

}  // namespace face_recognition_interfaces

#endif  // FACE_RECOGNITION_INTERFACES__SRV__DETAIL__FACE_RECOGNITION__BUILDER_HPP_
