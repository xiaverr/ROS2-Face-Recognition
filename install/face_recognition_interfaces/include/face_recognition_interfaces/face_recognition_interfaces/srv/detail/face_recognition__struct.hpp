// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from face_recognition_interfaces:srv/FaceRecognition.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "face_recognition_interfaces/srv/face_recognition.hpp"


#ifndef FACE_RECOGNITION_INTERFACES__SRV__DETAIL__FACE_RECOGNITION__STRUCT_HPP_
#define FACE_RECOGNITION_INTERFACES__SRV__DETAIL__FACE_RECOGNITION__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'image'
#include "sensor_msgs/msg/detail/image__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__face_recognition_interfaces__srv__FaceRecognition_Request __attribute__((deprecated))
#else
# define DEPRECATED__face_recognition_interfaces__srv__FaceRecognition_Request __declspec(deprecated)
#endif

namespace face_recognition_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct FaceRecognition_Request_
{
  using Type = FaceRecognition_Request_<ContainerAllocator>;

  explicit FaceRecognition_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : image(_init)
  {
    (void)_init;
  }

  explicit FaceRecognition_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : image(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _image_type =
    sensor_msgs::msg::Image_<ContainerAllocator>;
  _image_type image;

  // setters for named parameter idiom
  Type & set__image(
    const sensor_msgs::msg::Image_<ContainerAllocator> & _arg)
  {
    this->image = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    face_recognition_interfaces::srv::FaceRecognition_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const face_recognition_interfaces::srv::FaceRecognition_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<face_recognition_interfaces::srv::FaceRecognition_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<face_recognition_interfaces::srv::FaceRecognition_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      face_recognition_interfaces::srv::FaceRecognition_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<face_recognition_interfaces::srv::FaceRecognition_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      face_recognition_interfaces::srv::FaceRecognition_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<face_recognition_interfaces::srv::FaceRecognition_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<face_recognition_interfaces::srv::FaceRecognition_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<face_recognition_interfaces::srv::FaceRecognition_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__face_recognition_interfaces__srv__FaceRecognition_Request
    std::shared_ptr<face_recognition_interfaces::srv::FaceRecognition_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__face_recognition_interfaces__srv__FaceRecognition_Request
    std::shared_ptr<face_recognition_interfaces::srv::FaceRecognition_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const FaceRecognition_Request_ & other) const
  {
    if (this->image != other.image) {
      return false;
    }
    return true;
  }
  bool operator!=(const FaceRecognition_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct FaceRecognition_Request_

// alias to use template instance with default allocator
using FaceRecognition_Request =
  face_recognition_interfaces::srv::FaceRecognition_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace face_recognition_interfaces


#ifndef _WIN32
# define DEPRECATED__face_recognition_interfaces__srv__FaceRecognition_Response __attribute__((deprecated))
#else
# define DEPRECATED__face_recognition_interfaces__srv__FaceRecognition_Response __declspec(deprecated)
#endif

namespace face_recognition_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct FaceRecognition_Response_
{
  using Type = FaceRecognition_Response_<ContainerAllocator>;

  explicit FaceRecognition_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->number = 0;
      this->use_time = 0.0f;
    }
  }

  explicit FaceRecognition_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->number = 0;
      this->use_time = 0.0f;
    }
  }

  // field types and members
  using _number_type =
    int16_t;
  _number_type number;
  using _use_time_type =
    float;
  _use_time_type use_time;
  using _top_type =
    std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>>;
  _top_type top;
  using _right_type =
    std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>>;
  _right_type right;
  using _bottom_type =
    std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>>;
  _bottom_type bottom;
  using _left_type =
    std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>>;
  _left_type left;

  // setters for named parameter idiom
  Type & set__number(
    const int16_t & _arg)
  {
    this->number = _arg;
    return *this;
  }
  Type & set__use_time(
    const float & _arg)
  {
    this->use_time = _arg;
    return *this;
  }
  Type & set__top(
    const std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>> & _arg)
  {
    this->top = _arg;
    return *this;
  }
  Type & set__right(
    const std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>> & _arg)
  {
    this->right = _arg;
    return *this;
  }
  Type & set__bottom(
    const std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>> & _arg)
  {
    this->bottom = _arg;
    return *this;
  }
  Type & set__left(
    const std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>> & _arg)
  {
    this->left = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    face_recognition_interfaces::srv::FaceRecognition_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const face_recognition_interfaces::srv::FaceRecognition_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<face_recognition_interfaces::srv::FaceRecognition_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<face_recognition_interfaces::srv::FaceRecognition_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      face_recognition_interfaces::srv::FaceRecognition_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<face_recognition_interfaces::srv::FaceRecognition_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      face_recognition_interfaces::srv::FaceRecognition_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<face_recognition_interfaces::srv::FaceRecognition_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<face_recognition_interfaces::srv::FaceRecognition_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<face_recognition_interfaces::srv::FaceRecognition_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__face_recognition_interfaces__srv__FaceRecognition_Response
    std::shared_ptr<face_recognition_interfaces::srv::FaceRecognition_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__face_recognition_interfaces__srv__FaceRecognition_Response
    std::shared_ptr<face_recognition_interfaces::srv::FaceRecognition_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const FaceRecognition_Response_ & other) const
  {
    if (this->number != other.number) {
      return false;
    }
    if (this->use_time != other.use_time) {
      return false;
    }
    if (this->top != other.top) {
      return false;
    }
    if (this->right != other.right) {
      return false;
    }
    if (this->bottom != other.bottom) {
      return false;
    }
    if (this->left != other.left) {
      return false;
    }
    return true;
  }
  bool operator!=(const FaceRecognition_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct FaceRecognition_Response_

// alias to use template instance with default allocator
using FaceRecognition_Response =
  face_recognition_interfaces::srv::FaceRecognition_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace face_recognition_interfaces


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__face_recognition_interfaces__srv__FaceRecognition_Event __attribute__((deprecated))
#else
# define DEPRECATED__face_recognition_interfaces__srv__FaceRecognition_Event __declspec(deprecated)
#endif

namespace face_recognition_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct FaceRecognition_Event_
{
  using Type = FaceRecognition_Event_<ContainerAllocator>;

  explicit FaceRecognition_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit FaceRecognition_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<face_recognition_interfaces::srv::FaceRecognition_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<face_recognition_interfaces::srv::FaceRecognition_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<face_recognition_interfaces::srv::FaceRecognition_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<face_recognition_interfaces::srv::FaceRecognition_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<face_recognition_interfaces::srv::FaceRecognition_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<face_recognition_interfaces::srv::FaceRecognition_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<face_recognition_interfaces::srv::FaceRecognition_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<face_recognition_interfaces::srv::FaceRecognition_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    face_recognition_interfaces::srv::FaceRecognition_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const face_recognition_interfaces::srv::FaceRecognition_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<face_recognition_interfaces::srv::FaceRecognition_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<face_recognition_interfaces::srv::FaceRecognition_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      face_recognition_interfaces::srv::FaceRecognition_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<face_recognition_interfaces::srv::FaceRecognition_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      face_recognition_interfaces::srv::FaceRecognition_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<face_recognition_interfaces::srv::FaceRecognition_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<face_recognition_interfaces::srv::FaceRecognition_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<face_recognition_interfaces::srv::FaceRecognition_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__face_recognition_interfaces__srv__FaceRecognition_Event
    std::shared_ptr<face_recognition_interfaces::srv::FaceRecognition_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__face_recognition_interfaces__srv__FaceRecognition_Event
    std::shared_ptr<face_recognition_interfaces::srv::FaceRecognition_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const FaceRecognition_Event_ & other) const
  {
    if (this->info != other.info) {
      return false;
    }
    if (this->request != other.request) {
      return false;
    }
    if (this->response != other.response) {
      return false;
    }
    return true;
  }
  bool operator!=(const FaceRecognition_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct FaceRecognition_Event_

// alias to use template instance with default allocator
using FaceRecognition_Event =
  face_recognition_interfaces::srv::FaceRecognition_Event_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace face_recognition_interfaces

namespace face_recognition_interfaces
{

namespace srv
{

struct FaceRecognition
{
  using Request = face_recognition_interfaces::srv::FaceRecognition_Request;
  using Response = face_recognition_interfaces::srv::FaceRecognition_Response;
  using Event = face_recognition_interfaces::srv::FaceRecognition_Event;
};

}  // namespace srv

}  // namespace face_recognition_interfaces

#endif  // FACE_RECOGNITION_INTERFACES__SRV__DETAIL__FACE_RECOGNITION__STRUCT_HPP_
