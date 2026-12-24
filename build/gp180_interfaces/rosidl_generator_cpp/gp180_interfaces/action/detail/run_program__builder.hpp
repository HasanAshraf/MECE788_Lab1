// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from gp180_interfaces:action/RunProgram.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "gp180_interfaces/action/run_program.hpp"


#ifndef GP180_INTERFACES__ACTION__DETAIL__RUN_PROGRAM__BUILDER_HPP_
#define GP180_INTERFACES__ACTION__DETAIL__RUN_PROGRAM__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "gp180_interfaces/action/detail/run_program__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace gp180_interfaces
{

namespace action
{

namespace builder
{

class Init_RunProgram_Goal_velocity_scaling
{
public:
  explicit Init_RunProgram_Goal_velocity_scaling(::gp180_interfaces::action::RunProgram_Goal & msg)
  : msg_(msg)
  {}
  ::gp180_interfaces::action::RunProgram_Goal velocity_scaling(::gp180_interfaces::action::RunProgram_Goal::_velocity_scaling_type arg)
  {
    msg_.velocity_scaling = std::move(arg);
    return std::move(msg_);
  }

private:
  ::gp180_interfaces::action::RunProgram_Goal msg_;
};

class Init_RunProgram_Goal_cycles
{
public:
  Init_RunProgram_Goal_cycles()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RunProgram_Goal_velocity_scaling cycles(::gp180_interfaces::action::RunProgram_Goal::_cycles_type arg)
  {
    msg_.cycles = std::move(arg);
    return Init_RunProgram_Goal_velocity_scaling(msg_);
  }

private:
  ::gp180_interfaces::action::RunProgram_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::gp180_interfaces::action::RunProgram_Goal>()
{
  return gp180_interfaces::action::builder::Init_RunProgram_Goal_cycles();
}

}  // namespace gp180_interfaces


namespace gp180_interfaces
{

namespace action
{

namespace builder
{

class Init_RunProgram_Result_message
{
public:
  explicit Init_RunProgram_Result_message(::gp180_interfaces::action::RunProgram_Result & msg)
  : msg_(msg)
  {}
  ::gp180_interfaces::action::RunProgram_Result message(::gp180_interfaces::action::RunProgram_Result::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::gp180_interfaces::action::RunProgram_Result msg_;
};

class Init_RunProgram_Result_cycles_completed
{
public:
  explicit Init_RunProgram_Result_cycles_completed(::gp180_interfaces::action::RunProgram_Result & msg)
  : msg_(msg)
  {}
  Init_RunProgram_Result_message cycles_completed(::gp180_interfaces::action::RunProgram_Result::_cycles_completed_type arg)
  {
    msg_.cycles_completed = std::move(arg);
    return Init_RunProgram_Result_message(msg_);
  }

private:
  ::gp180_interfaces::action::RunProgram_Result msg_;
};

class Init_RunProgram_Result_success
{
public:
  Init_RunProgram_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RunProgram_Result_cycles_completed success(::gp180_interfaces::action::RunProgram_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_RunProgram_Result_cycles_completed(msg_);
  }

private:
  ::gp180_interfaces::action::RunProgram_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::gp180_interfaces::action::RunProgram_Result>()
{
  return gp180_interfaces::action::builder::Init_RunProgram_Result_success();
}

}  // namespace gp180_interfaces


namespace gp180_interfaces
{

namespace action
{

namespace builder
{

class Init_RunProgram_Feedback_pose_name
{
public:
  explicit Init_RunProgram_Feedback_pose_name(::gp180_interfaces::action::RunProgram_Feedback & msg)
  : msg_(msg)
  {}
  ::gp180_interfaces::action::RunProgram_Feedback pose_name(::gp180_interfaces::action::RunProgram_Feedback::_pose_name_type arg)
  {
    msg_.pose_name = std::move(arg);
    return std::move(msg_);
  }

private:
  ::gp180_interfaces::action::RunProgram_Feedback msg_;
};

class Init_RunProgram_Feedback_total_steps
{
public:
  explicit Init_RunProgram_Feedback_total_steps(::gp180_interfaces::action::RunProgram_Feedback & msg)
  : msg_(msg)
  {}
  Init_RunProgram_Feedback_pose_name total_steps(::gp180_interfaces::action::RunProgram_Feedback::_total_steps_type arg)
  {
    msg_.total_steps = std::move(arg);
    return Init_RunProgram_Feedback_pose_name(msg_);
  }

private:
  ::gp180_interfaces::action::RunProgram_Feedback msg_;
};

class Init_RunProgram_Feedback_step
{
public:
  explicit Init_RunProgram_Feedback_step(::gp180_interfaces::action::RunProgram_Feedback & msg)
  : msg_(msg)
  {}
  Init_RunProgram_Feedback_total_steps step(::gp180_interfaces::action::RunProgram_Feedback::_step_type arg)
  {
    msg_.step = std::move(arg);
    return Init_RunProgram_Feedback_total_steps(msg_);
  }

private:
  ::gp180_interfaces::action::RunProgram_Feedback msg_;
};

class Init_RunProgram_Feedback_cycle
{
public:
  Init_RunProgram_Feedback_cycle()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RunProgram_Feedback_step cycle(::gp180_interfaces::action::RunProgram_Feedback::_cycle_type arg)
  {
    msg_.cycle = std::move(arg);
    return Init_RunProgram_Feedback_step(msg_);
  }

private:
  ::gp180_interfaces::action::RunProgram_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::gp180_interfaces::action::RunProgram_Feedback>()
{
  return gp180_interfaces::action::builder::Init_RunProgram_Feedback_cycle();
}

}  // namespace gp180_interfaces


namespace gp180_interfaces
{

namespace action
{

namespace builder
{

class Init_RunProgram_SendGoal_Request_goal
{
public:
  explicit Init_RunProgram_SendGoal_Request_goal(::gp180_interfaces::action::RunProgram_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::gp180_interfaces::action::RunProgram_SendGoal_Request goal(::gp180_interfaces::action::RunProgram_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::gp180_interfaces::action::RunProgram_SendGoal_Request msg_;
};

class Init_RunProgram_SendGoal_Request_goal_id
{
public:
  Init_RunProgram_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RunProgram_SendGoal_Request_goal goal_id(::gp180_interfaces::action::RunProgram_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_RunProgram_SendGoal_Request_goal(msg_);
  }

private:
  ::gp180_interfaces::action::RunProgram_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::gp180_interfaces::action::RunProgram_SendGoal_Request>()
{
  return gp180_interfaces::action::builder::Init_RunProgram_SendGoal_Request_goal_id();
}

}  // namespace gp180_interfaces


namespace gp180_interfaces
{

namespace action
{

namespace builder
{

class Init_RunProgram_SendGoal_Response_stamp
{
public:
  explicit Init_RunProgram_SendGoal_Response_stamp(::gp180_interfaces::action::RunProgram_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::gp180_interfaces::action::RunProgram_SendGoal_Response stamp(::gp180_interfaces::action::RunProgram_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::gp180_interfaces::action::RunProgram_SendGoal_Response msg_;
};

class Init_RunProgram_SendGoal_Response_accepted
{
public:
  Init_RunProgram_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RunProgram_SendGoal_Response_stamp accepted(::gp180_interfaces::action::RunProgram_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_RunProgram_SendGoal_Response_stamp(msg_);
  }

private:
  ::gp180_interfaces::action::RunProgram_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::gp180_interfaces::action::RunProgram_SendGoal_Response>()
{
  return gp180_interfaces::action::builder::Init_RunProgram_SendGoal_Response_accepted();
}

}  // namespace gp180_interfaces


namespace gp180_interfaces
{

namespace action
{

namespace builder
{

class Init_RunProgram_SendGoal_Event_response
{
public:
  explicit Init_RunProgram_SendGoal_Event_response(::gp180_interfaces::action::RunProgram_SendGoal_Event & msg)
  : msg_(msg)
  {}
  ::gp180_interfaces::action::RunProgram_SendGoal_Event response(::gp180_interfaces::action::RunProgram_SendGoal_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::gp180_interfaces::action::RunProgram_SendGoal_Event msg_;
};

class Init_RunProgram_SendGoal_Event_request
{
public:
  explicit Init_RunProgram_SendGoal_Event_request(::gp180_interfaces::action::RunProgram_SendGoal_Event & msg)
  : msg_(msg)
  {}
  Init_RunProgram_SendGoal_Event_response request(::gp180_interfaces::action::RunProgram_SendGoal_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_RunProgram_SendGoal_Event_response(msg_);
  }

private:
  ::gp180_interfaces::action::RunProgram_SendGoal_Event msg_;
};

class Init_RunProgram_SendGoal_Event_info
{
public:
  Init_RunProgram_SendGoal_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RunProgram_SendGoal_Event_request info(::gp180_interfaces::action::RunProgram_SendGoal_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_RunProgram_SendGoal_Event_request(msg_);
  }

private:
  ::gp180_interfaces::action::RunProgram_SendGoal_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::gp180_interfaces::action::RunProgram_SendGoal_Event>()
{
  return gp180_interfaces::action::builder::Init_RunProgram_SendGoal_Event_info();
}

}  // namespace gp180_interfaces


namespace gp180_interfaces
{

namespace action
{

namespace builder
{

class Init_RunProgram_GetResult_Request_goal_id
{
public:
  Init_RunProgram_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::gp180_interfaces::action::RunProgram_GetResult_Request goal_id(::gp180_interfaces::action::RunProgram_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::gp180_interfaces::action::RunProgram_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::gp180_interfaces::action::RunProgram_GetResult_Request>()
{
  return gp180_interfaces::action::builder::Init_RunProgram_GetResult_Request_goal_id();
}

}  // namespace gp180_interfaces


namespace gp180_interfaces
{

namespace action
{

namespace builder
{

class Init_RunProgram_GetResult_Response_result
{
public:
  explicit Init_RunProgram_GetResult_Response_result(::gp180_interfaces::action::RunProgram_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::gp180_interfaces::action::RunProgram_GetResult_Response result(::gp180_interfaces::action::RunProgram_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::gp180_interfaces::action::RunProgram_GetResult_Response msg_;
};

class Init_RunProgram_GetResult_Response_status
{
public:
  Init_RunProgram_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RunProgram_GetResult_Response_result status(::gp180_interfaces::action::RunProgram_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_RunProgram_GetResult_Response_result(msg_);
  }

private:
  ::gp180_interfaces::action::RunProgram_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::gp180_interfaces::action::RunProgram_GetResult_Response>()
{
  return gp180_interfaces::action::builder::Init_RunProgram_GetResult_Response_status();
}

}  // namespace gp180_interfaces


namespace gp180_interfaces
{

namespace action
{

namespace builder
{

class Init_RunProgram_GetResult_Event_response
{
public:
  explicit Init_RunProgram_GetResult_Event_response(::gp180_interfaces::action::RunProgram_GetResult_Event & msg)
  : msg_(msg)
  {}
  ::gp180_interfaces::action::RunProgram_GetResult_Event response(::gp180_interfaces::action::RunProgram_GetResult_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::gp180_interfaces::action::RunProgram_GetResult_Event msg_;
};

class Init_RunProgram_GetResult_Event_request
{
public:
  explicit Init_RunProgram_GetResult_Event_request(::gp180_interfaces::action::RunProgram_GetResult_Event & msg)
  : msg_(msg)
  {}
  Init_RunProgram_GetResult_Event_response request(::gp180_interfaces::action::RunProgram_GetResult_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_RunProgram_GetResult_Event_response(msg_);
  }

private:
  ::gp180_interfaces::action::RunProgram_GetResult_Event msg_;
};

class Init_RunProgram_GetResult_Event_info
{
public:
  Init_RunProgram_GetResult_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RunProgram_GetResult_Event_request info(::gp180_interfaces::action::RunProgram_GetResult_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_RunProgram_GetResult_Event_request(msg_);
  }

private:
  ::gp180_interfaces::action::RunProgram_GetResult_Event msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::gp180_interfaces::action::RunProgram_GetResult_Event>()
{
  return gp180_interfaces::action::builder::Init_RunProgram_GetResult_Event_info();
}

}  // namespace gp180_interfaces


namespace gp180_interfaces
{

namespace action
{

namespace builder
{

class Init_RunProgram_FeedbackMessage_feedback
{
public:
  explicit Init_RunProgram_FeedbackMessage_feedback(::gp180_interfaces::action::RunProgram_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::gp180_interfaces::action::RunProgram_FeedbackMessage feedback(::gp180_interfaces::action::RunProgram_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::gp180_interfaces::action::RunProgram_FeedbackMessage msg_;
};

class Init_RunProgram_FeedbackMessage_goal_id
{
public:
  Init_RunProgram_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RunProgram_FeedbackMessage_feedback goal_id(::gp180_interfaces::action::RunProgram_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_RunProgram_FeedbackMessage_feedback(msg_);
  }

private:
  ::gp180_interfaces::action::RunProgram_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::gp180_interfaces::action::RunProgram_FeedbackMessage>()
{
  return gp180_interfaces::action::builder::Init_RunProgram_FeedbackMessage_goal_id();
}

}  // namespace gp180_interfaces

#endif  // GP180_INTERFACES__ACTION__DETAIL__RUN_PROGRAM__BUILDER_HPP_
