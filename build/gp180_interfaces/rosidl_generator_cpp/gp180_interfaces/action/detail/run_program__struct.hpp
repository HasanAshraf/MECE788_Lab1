// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from gp180_interfaces:action/RunProgram.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "gp180_interfaces/action/run_program.hpp"


#ifndef GP180_INTERFACES__ACTION__DETAIL__RUN_PROGRAM__STRUCT_HPP_
#define GP180_INTERFACES__ACTION__DETAIL__RUN_PROGRAM__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__gp180_interfaces__action__RunProgram_Goal __attribute__((deprecated))
#else
# define DEPRECATED__gp180_interfaces__action__RunProgram_Goal __declspec(deprecated)
#endif

namespace gp180_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RunProgram_Goal_
{
  using Type = RunProgram_Goal_<ContainerAllocator>;

  explicit RunProgram_Goal_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::DEFAULTS_ONLY == _init)
    {
      this->cycles = 1ul;
      this->velocity_scaling = 0.3;
    } else if (rosidl_runtime_cpp::MessageInitialization::ZERO == _init) {
      this->cycles = 0ul;
      this->velocity_scaling = 0.0;
    }
  }

  explicit RunProgram_Goal_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::DEFAULTS_ONLY == _init)
    {
      this->cycles = 1ul;
      this->velocity_scaling = 0.3;
    } else if (rosidl_runtime_cpp::MessageInitialization::ZERO == _init) {
      this->cycles = 0ul;
      this->velocity_scaling = 0.0;
    }
  }

  // field types and members
  using _cycles_type =
    uint32_t;
  _cycles_type cycles;
  using _velocity_scaling_type =
    double;
  _velocity_scaling_type velocity_scaling;

  // setters for named parameter idiom
  Type & set__cycles(
    const uint32_t & _arg)
  {
    this->cycles = _arg;
    return *this;
  }
  Type & set__velocity_scaling(
    const double & _arg)
  {
    this->velocity_scaling = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    gp180_interfaces::action::RunProgram_Goal_<ContainerAllocator> *;
  using ConstRawPtr =
    const gp180_interfaces::action::RunProgram_Goal_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<gp180_interfaces::action::RunProgram_Goal_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<gp180_interfaces::action::RunProgram_Goal_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      gp180_interfaces::action::RunProgram_Goal_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<gp180_interfaces::action::RunProgram_Goal_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      gp180_interfaces::action::RunProgram_Goal_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<gp180_interfaces::action::RunProgram_Goal_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<gp180_interfaces::action::RunProgram_Goal_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<gp180_interfaces::action::RunProgram_Goal_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__gp180_interfaces__action__RunProgram_Goal
    std::shared_ptr<gp180_interfaces::action::RunProgram_Goal_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__gp180_interfaces__action__RunProgram_Goal
    std::shared_ptr<gp180_interfaces::action::RunProgram_Goal_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RunProgram_Goal_ & other) const
  {
    if (this->cycles != other.cycles) {
      return false;
    }
    if (this->velocity_scaling != other.velocity_scaling) {
      return false;
    }
    return true;
  }
  bool operator!=(const RunProgram_Goal_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RunProgram_Goal_

// alias to use template instance with default allocator
using RunProgram_Goal =
  gp180_interfaces::action::RunProgram_Goal_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace gp180_interfaces


#ifndef _WIN32
# define DEPRECATED__gp180_interfaces__action__RunProgram_Result __attribute__((deprecated))
#else
# define DEPRECATED__gp180_interfaces__action__RunProgram_Result __declspec(deprecated)
#endif

namespace gp180_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RunProgram_Result_
{
  using Type = RunProgram_Result_<ContainerAllocator>;

  explicit RunProgram_Result_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->cycles_completed = 0ul;
      this->message = "";
    }
  }

  explicit RunProgram_Result_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->cycles_completed = 0ul;
      this->message = "";
    }
  }

  // field types and members
  using _success_type =
    bool;
  _success_type success;
  using _cycles_completed_type =
    uint32_t;
  _cycles_completed_type cycles_completed;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;

  // setters for named parameter idiom
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }
  Type & set__cycles_completed(
    const uint32_t & _arg)
  {
    this->cycles_completed = _arg;
    return *this;
  }
  Type & set__message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->message = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    gp180_interfaces::action::RunProgram_Result_<ContainerAllocator> *;
  using ConstRawPtr =
    const gp180_interfaces::action::RunProgram_Result_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<gp180_interfaces::action::RunProgram_Result_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<gp180_interfaces::action::RunProgram_Result_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      gp180_interfaces::action::RunProgram_Result_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<gp180_interfaces::action::RunProgram_Result_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      gp180_interfaces::action::RunProgram_Result_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<gp180_interfaces::action::RunProgram_Result_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<gp180_interfaces::action::RunProgram_Result_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<gp180_interfaces::action::RunProgram_Result_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__gp180_interfaces__action__RunProgram_Result
    std::shared_ptr<gp180_interfaces::action::RunProgram_Result_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__gp180_interfaces__action__RunProgram_Result
    std::shared_ptr<gp180_interfaces::action::RunProgram_Result_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RunProgram_Result_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    if (this->cycles_completed != other.cycles_completed) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    return true;
  }
  bool operator!=(const RunProgram_Result_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RunProgram_Result_

// alias to use template instance with default allocator
using RunProgram_Result =
  gp180_interfaces::action::RunProgram_Result_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace gp180_interfaces


#ifndef _WIN32
# define DEPRECATED__gp180_interfaces__action__RunProgram_Feedback __attribute__((deprecated))
#else
# define DEPRECATED__gp180_interfaces__action__RunProgram_Feedback __declspec(deprecated)
#endif

namespace gp180_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RunProgram_Feedback_
{
  using Type = RunProgram_Feedback_<ContainerAllocator>;

  explicit RunProgram_Feedback_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->cycle = 0ul;
      this->step = 0ul;
      this->total_steps = 0ul;
      this->pose_name = "";
    }
  }

  explicit RunProgram_Feedback_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : pose_name(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->cycle = 0ul;
      this->step = 0ul;
      this->total_steps = 0ul;
      this->pose_name = "";
    }
  }

  // field types and members
  using _cycle_type =
    uint32_t;
  _cycle_type cycle;
  using _step_type =
    uint32_t;
  _step_type step;
  using _total_steps_type =
    uint32_t;
  _total_steps_type total_steps;
  using _pose_name_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _pose_name_type pose_name;

  // setters for named parameter idiom
  Type & set__cycle(
    const uint32_t & _arg)
  {
    this->cycle = _arg;
    return *this;
  }
  Type & set__step(
    const uint32_t & _arg)
  {
    this->step = _arg;
    return *this;
  }
  Type & set__total_steps(
    const uint32_t & _arg)
  {
    this->total_steps = _arg;
    return *this;
  }
  Type & set__pose_name(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->pose_name = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    gp180_interfaces::action::RunProgram_Feedback_<ContainerAllocator> *;
  using ConstRawPtr =
    const gp180_interfaces::action::RunProgram_Feedback_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<gp180_interfaces::action::RunProgram_Feedback_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<gp180_interfaces::action::RunProgram_Feedback_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      gp180_interfaces::action::RunProgram_Feedback_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<gp180_interfaces::action::RunProgram_Feedback_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      gp180_interfaces::action::RunProgram_Feedback_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<gp180_interfaces::action::RunProgram_Feedback_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<gp180_interfaces::action::RunProgram_Feedback_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<gp180_interfaces::action::RunProgram_Feedback_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__gp180_interfaces__action__RunProgram_Feedback
    std::shared_ptr<gp180_interfaces::action::RunProgram_Feedback_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__gp180_interfaces__action__RunProgram_Feedback
    std::shared_ptr<gp180_interfaces::action::RunProgram_Feedback_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RunProgram_Feedback_ & other) const
  {
    if (this->cycle != other.cycle) {
      return false;
    }
    if (this->step != other.step) {
      return false;
    }
    if (this->total_steps != other.total_steps) {
      return false;
    }
    if (this->pose_name != other.pose_name) {
      return false;
    }
    return true;
  }
  bool operator!=(const RunProgram_Feedback_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RunProgram_Feedback_

// alias to use template instance with default allocator
using RunProgram_Feedback =
  gp180_interfaces::action::RunProgram_Feedback_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace gp180_interfaces


// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'goal'
#include "gp180_interfaces/action/detail/run_program__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__gp180_interfaces__action__RunProgram_SendGoal_Request __attribute__((deprecated))
#else
# define DEPRECATED__gp180_interfaces__action__RunProgram_SendGoal_Request __declspec(deprecated)
#endif

namespace gp180_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RunProgram_SendGoal_Request_
{
  using Type = RunProgram_SendGoal_Request_<ContainerAllocator>;

  explicit RunProgram_SendGoal_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    goal(_init)
  {
    (void)_init;
  }

  explicit RunProgram_SendGoal_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init),
    goal(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;
  using _goal_type =
    gp180_interfaces::action::RunProgram_Goal_<ContainerAllocator>;
  _goal_type goal;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__goal(
    const gp180_interfaces::action::RunProgram_Goal_<ContainerAllocator> & _arg)
  {
    this->goal = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    gp180_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const gp180_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<gp180_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<gp180_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      gp180_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<gp180_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      gp180_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<gp180_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<gp180_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<gp180_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__gp180_interfaces__action__RunProgram_SendGoal_Request
    std::shared_ptr<gp180_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__gp180_interfaces__action__RunProgram_SendGoal_Request
    std::shared_ptr<gp180_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RunProgram_SendGoal_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->goal != other.goal) {
      return false;
    }
    return true;
  }
  bool operator!=(const RunProgram_SendGoal_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RunProgram_SendGoal_Request_

// alias to use template instance with default allocator
using RunProgram_SendGoal_Request =
  gp180_interfaces::action::RunProgram_SendGoal_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace gp180_interfaces


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__gp180_interfaces__action__RunProgram_SendGoal_Response __attribute__((deprecated))
#else
# define DEPRECATED__gp180_interfaces__action__RunProgram_SendGoal_Response __declspec(deprecated)
#endif

namespace gp180_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RunProgram_SendGoal_Response_
{
  using Type = RunProgram_SendGoal_Response_<ContainerAllocator>;

  explicit RunProgram_SendGoal_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  explicit RunProgram_SendGoal_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  // field types and members
  using _accepted_type =
    bool;
  _accepted_type accepted;
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;

  // setters for named parameter idiom
  Type & set__accepted(
    const bool & _arg)
  {
    this->accepted = _arg;
    return *this;
  }
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    gp180_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const gp180_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<gp180_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<gp180_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      gp180_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<gp180_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      gp180_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<gp180_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<gp180_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<gp180_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__gp180_interfaces__action__RunProgram_SendGoal_Response
    std::shared_ptr<gp180_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__gp180_interfaces__action__RunProgram_SendGoal_Response
    std::shared_ptr<gp180_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RunProgram_SendGoal_Response_ & other) const
  {
    if (this->accepted != other.accepted) {
      return false;
    }
    if (this->stamp != other.stamp) {
      return false;
    }
    return true;
  }
  bool operator!=(const RunProgram_SendGoal_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RunProgram_SendGoal_Response_

// alias to use template instance with default allocator
using RunProgram_SendGoal_Response =
  gp180_interfaces::action::RunProgram_SendGoal_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace gp180_interfaces


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__gp180_interfaces__action__RunProgram_SendGoal_Event __attribute__((deprecated))
#else
# define DEPRECATED__gp180_interfaces__action__RunProgram_SendGoal_Event __declspec(deprecated)
#endif

namespace gp180_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RunProgram_SendGoal_Event_
{
  using Type = RunProgram_SendGoal_Event_<ContainerAllocator>;

  explicit RunProgram_SendGoal_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit RunProgram_SendGoal_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<gp180_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<gp180_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<gp180_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<gp180_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<gp180_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<gp180_interfaces::action::RunProgram_SendGoal_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<gp180_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<gp180_interfaces::action::RunProgram_SendGoal_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    gp180_interfaces::action::RunProgram_SendGoal_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const gp180_interfaces::action::RunProgram_SendGoal_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<gp180_interfaces::action::RunProgram_SendGoal_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<gp180_interfaces::action::RunProgram_SendGoal_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      gp180_interfaces::action::RunProgram_SendGoal_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<gp180_interfaces::action::RunProgram_SendGoal_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      gp180_interfaces::action::RunProgram_SendGoal_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<gp180_interfaces::action::RunProgram_SendGoal_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<gp180_interfaces::action::RunProgram_SendGoal_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<gp180_interfaces::action::RunProgram_SendGoal_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__gp180_interfaces__action__RunProgram_SendGoal_Event
    std::shared_ptr<gp180_interfaces::action::RunProgram_SendGoal_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__gp180_interfaces__action__RunProgram_SendGoal_Event
    std::shared_ptr<gp180_interfaces::action::RunProgram_SendGoal_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RunProgram_SendGoal_Event_ & other) const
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
  bool operator!=(const RunProgram_SendGoal_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RunProgram_SendGoal_Event_

// alias to use template instance with default allocator
using RunProgram_SendGoal_Event =
  gp180_interfaces::action::RunProgram_SendGoal_Event_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace gp180_interfaces

namespace gp180_interfaces
{

namespace action
{

struct RunProgram_SendGoal
{
  using Request = gp180_interfaces::action::RunProgram_SendGoal_Request;
  using Response = gp180_interfaces::action::RunProgram_SendGoal_Response;
  using Event = gp180_interfaces::action::RunProgram_SendGoal_Event;
};

}  // namespace action

}  // namespace gp180_interfaces


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__gp180_interfaces__action__RunProgram_GetResult_Request __attribute__((deprecated))
#else
# define DEPRECATED__gp180_interfaces__action__RunProgram_GetResult_Request __declspec(deprecated)
#endif

namespace gp180_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RunProgram_GetResult_Request_
{
  using Type = RunProgram_GetResult_Request_<ContainerAllocator>;

  explicit RunProgram_GetResult_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init)
  {
    (void)_init;
  }

  explicit RunProgram_GetResult_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    gp180_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const gp180_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<gp180_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<gp180_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      gp180_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<gp180_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      gp180_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<gp180_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<gp180_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<gp180_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__gp180_interfaces__action__RunProgram_GetResult_Request
    std::shared_ptr<gp180_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__gp180_interfaces__action__RunProgram_GetResult_Request
    std::shared_ptr<gp180_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RunProgram_GetResult_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const RunProgram_GetResult_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RunProgram_GetResult_Request_

// alias to use template instance with default allocator
using RunProgram_GetResult_Request =
  gp180_interfaces::action::RunProgram_GetResult_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace gp180_interfaces


// Include directives for member types
// Member 'result'
// already included above
// #include "gp180_interfaces/action/detail/run_program__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__gp180_interfaces__action__RunProgram_GetResult_Response __attribute__((deprecated))
#else
# define DEPRECATED__gp180_interfaces__action__RunProgram_GetResult_Response __declspec(deprecated)
#endif

namespace gp180_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RunProgram_GetResult_Response_
{
  using Type = RunProgram_GetResult_Response_<ContainerAllocator>;

  explicit RunProgram_GetResult_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  explicit RunProgram_GetResult_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  // field types and members
  using _status_type =
    int8_t;
  _status_type status;
  using _result_type =
    gp180_interfaces::action::RunProgram_Result_<ContainerAllocator>;
  _result_type result;

  // setters for named parameter idiom
  Type & set__status(
    const int8_t & _arg)
  {
    this->status = _arg;
    return *this;
  }
  Type & set__result(
    const gp180_interfaces::action::RunProgram_Result_<ContainerAllocator> & _arg)
  {
    this->result = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    gp180_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const gp180_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<gp180_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<gp180_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      gp180_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<gp180_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      gp180_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<gp180_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<gp180_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<gp180_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__gp180_interfaces__action__RunProgram_GetResult_Response
    std::shared_ptr<gp180_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__gp180_interfaces__action__RunProgram_GetResult_Response
    std::shared_ptr<gp180_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RunProgram_GetResult_Response_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const RunProgram_GetResult_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RunProgram_GetResult_Response_

// alias to use template instance with default allocator
using RunProgram_GetResult_Response =
  gp180_interfaces::action::RunProgram_GetResult_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace gp180_interfaces


// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__gp180_interfaces__action__RunProgram_GetResult_Event __attribute__((deprecated))
#else
# define DEPRECATED__gp180_interfaces__action__RunProgram_GetResult_Event __declspec(deprecated)
#endif

namespace gp180_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RunProgram_GetResult_Event_
{
  using Type = RunProgram_GetResult_Event_<ContainerAllocator>;

  explicit RunProgram_GetResult_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit RunProgram_GetResult_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<gp180_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<gp180_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<gp180_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<gp180_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<gp180_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<gp180_interfaces::action::RunProgram_GetResult_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<gp180_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<gp180_interfaces::action::RunProgram_GetResult_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    gp180_interfaces::action::RunProgram_GetResult_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const gp180_interfaces::action::RunProgram_GetResult_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<gp180_interfaces::action::RunProgram_GetResult_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<gp180_interfaces::action::RunProgram_GetResult_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      gp180_interfaces::action::RunProgram_GetResult_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<gp180_interfaces::action::RunProgram_GetResult_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      gp180_interfaces::action::RunProgram_GetResult_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<gp180_interfaces::action::RunProgram_GetResult_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<gp180_interfaces::action::RunProgram_GetResult_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<gp180_interfaces::action::RunProgram_GetResult_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__gp180_interfaces__action__RunProgram_GetResult_Event
    std::shared_ptr<gp180_interfaces::action::RunProgram_GetResult_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__gp180_interfaces__action__RunProgram_GetResult_Event
    std::shared_ptr<gp180_interfaces::action::RunProgram_GetResult_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RunProgram_GetResult_Event_ & other) const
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
  bool operator!=(const RunProgram_GetResult_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RunProgram_GetResult_Event_

// alias to use template instance with default allocator
using RunProgram_GetResult_Event =
  gp180_interfaces::action::RunProgram_GetResult_Event_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace gp180_interfaces

namespace gp180_interfaces
{

namespace action
{

struct RunProgram_GetResult
{
  using Request = gp180_interfaces::action::RunProgram_GetResult_Request;
  using Response = gp180_interfaces::action::RunProgram_GetResult_Response;
  using Event = gp180_interfaces::action::RunProgram_GetResult_Event;
};

}  // namespace action

}  // namespace gp180_interfaces


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'feedback'
// already included above
// #include "gp180_interfaces/action/detail/run_program__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__gp180_interfaces__action__RunProgram_FeedbackMessage __attribute__((deprecated))
#else
# define DEPRECATED__gp180_interfaces__action__RunProgram_FeedbackMessage __declspec(deprecated)
#endif

namespace gp180_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct RunProgram_FeedbackMessage_
{
  using Type = RunProgram_FeedbackMessage_<ContainerAllocator>;

  explicit RunProgram_FeedbackMessage_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    feedback(_init)
  {
    (void)_init;
  }

  explicit RunProgram_FeedbackMessage_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init),
    feedback(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;
  using _feedback_type =
    gp180_interfaces::action::RunProgram_Feedback_<ContainerAllocator>;
  _feedback_type feedback;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__feedback(
    const gp180_interfaces::action::RunProgram_Feedback_<ContainerAllocator> & _arg)
  {
    this->feedback = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    gp180_interfaces::action::RunProgram_FeedbackMessage_<ContainerAllocator> *;
  using ConstRawPtr =
    const gp180_interfaces::action::RunProgram_FeedbackMessage_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<gp180_interfaces::action::RunProgram_FeedbackMessage_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<gp180_interfaces::action::RunProgram_FeedbackMessage_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      gp180_interfaces::action::RunProgram_FeedbackMessage_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<gp180_interfaces::action::RunProgram_FeedbackMessage_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      gp180_interfaces::action::RunProgram_FeedbackMessage_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<gp180_interfaces::action::RunProgram_FeedbackMessage_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<gp180_interfaces::action::RunProgram_FeedbackMessage_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<gp180_interfaces::action::RunProgram_FeedbackMessage_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__gp180_interfaces__action__RunProgram_FeedbackMessage
    std::shared_ptr<gp180_interfaces::action::RunProgram_FeedbackMessage_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__gp180_interfaces__action__RunProgram_FeedbackMessage
    std::shared_ptr<gp180_interfaces::action::RunProgram_FeedbackMessage_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RunProgram_FeedbackMessage_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->feedback != other.feedback) {
      return false;
    }
    return true;
  }
  bool operator!=(const RunProgram_FeedbackMessage_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RunProgram_FeedbackMessage_

// alias to use template instance with default allocator
using RunProgram_FeedbackMessage =
  gp180_interfaces::action::RunProgram_FeedbackMessage_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace gp180_interfaces

#include "action_msgs/srv/cancel_goal.hpp"
#include "action_msgs/msg/goal_info.hpp"
#include "action_msgs/msg/goal_status_array.hpp"

namespace gp180_interfaces
{

namespace action
{

struct RunProgram
{
  /// The goal message defined in the action definition.
  using Goal = gp180_interfaces::action::RunProgram_Goal;
  /// The result message defined in the action definition.
  using Result = gp180_interfaces::action::RunProgram_Result;
  /// The feedback message defined in the action definition.
  using Feedback = gp180_interfaces::action::RunProgram_Feedback;

  struct Impl
  {
    /// The send_goal service using a wrapped version of the goal message as a request.
    using SendGoalService = gp180_interfaces::action::RunProgram_SendGoal;
    /// The get_result service using a wrapped version of the result message as a response.
    using GetResultService = gp180_interfaces::action::RunProgram_GetResult;
    /// The feedback message with generic fields which wraps the feedback message.
    using FeedbackMessage = gp180_interfaces::action::RunProgram_FeedbackMessage;

    /// The generic service to cancel a goal.
    using CancelGoalService = action_msgs::srv::CancelGoal;
    /// The generic message for the status of a goal.
    using GoalStatusMessage = action_msgs::msg::GoalStatusArray;
  };
};

typedef struct RunProgram RunProgram;

}  // namespace action

}  // namespace gp180_interfaces

#endif  // GP180_INTERFACES__ACTION__DETAIL__RUN_PROGRAM__STRUCT_HPP_
