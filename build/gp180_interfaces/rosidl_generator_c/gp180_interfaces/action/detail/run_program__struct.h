// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from gp180_interfaces:action/RunProgram.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "gp180_interfaces/action/run_program.h"


#ifndef GP180_INTERFACES__ACTION__DETAIL__RUN_PROGRAM__STRUCT_H_
#define GP180_INTERFACES__ACTION__DETAIL__RUN_PROGRAM__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in action/RunProgram in the package gp180_interfaces.
typedef struct gp180_interfaces__action__RunProgram_Goal
{
  /// how many times to run the whole program
  uint32_t cycles;
  /// 0 < s <= 1, fraction of the joint speed limits
  double velocity_scaling;
} gp180_interfaces__action__RunProgram_Goal;

// Struct for a sequence of gp180_interfaces__action__RunProgram_Goal.
typedef struct gp180_interfaces__action__RunProgram_Goal__Sequence
{
  gp180_interfaces__action__RunProgram_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} gp180_interfaces__action__RunProgram_Goal__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in action/RunProgram in the package gp180_interfaces.
typedef struct gp180_interfaces__action__RunProgram_Result
{
  bool success;
  uint32_t cycles_completed;
  rosidl_runtime_c__String message;
} gp180_interfaces__action__RunProgram_Result;

// Struct for a sequence of gp180_interfaces__action__RunProgram_Result.
typedef struct gp180_interfaces__action__RunProgram_Result__Sequence
{
  gp180_interfaces__action__RunProgram_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} gp180_interfaces__action__RunProgram_Result__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'pose_name'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in action/RunProgram in the package gp180_interfaces.
typedef struct gp180_interfaces__action__RunProgram_Feedback
{
  /// 1-based
  uint32_t cycle;
  /// 1-based index of the pose being approached
  uint32_t step;
  uint32_t total_steps;
  rosidl_runtime_c__String pose_name;
} gp180_interfaces__action__RunProgram_Feedback;

// Struct for a sequence of gp180_interfaces__action__RunProgram_Feedback.
typedef struct gp180_interfaces__action__RunProgram_Feedback__Sequence
{
  gp180_interfaces__action__RunProgram_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} gp180_interfaces__action__RunProgram_Feedback__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "gp180_interfaces/action/detail/run_program__struct.h"

/// Struct defined in action/RunProgram in the package gp180_interfaces.
typedef struct gp180_interfaces__action__RunProgram_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  gp180_interfaces__action__RunProgram_Goal goal;
} gp180_interfaces__action__RunProgram_SendGoal_Request;

// Struct for a sequence of gp180_interfaces__action__RunProgram_SendGoal_Request.
typedef struct gp180_interfaces__action__RunProgram_SendGoal_Request__Sequence
{
  gp180_interfaces__action__RunProgram_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} gp180_interfaces__action__RunProgram_SendGoal_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/RunProgram in the package gp180_interfaces.
typedef struct gp180_interfaces__action__RunProgram_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} gp180_interfaces__action__RunProgram_SendGoal_Response;

// Struct for a sequence of gp180_interfaces__action__RunProgram_SendGoal_Response.
typedef struct gp180_interfaces__action__RunProgram_SendGoal_Response__Sequence
{
  gp180_interfaces__action__RunProgram_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} gp180_interfaces__action__RunProgram_SendGoal_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  gp180_interfaces__action__RunProgram_SendGoal_Event__request__MAX_SIZE = 1
};
// response
enum
{
  gp180_interfaces__action__RunProgram_SendGoal_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/RunProgram in the package gp180_interfaces.
typedef struct gp180_interfaces__action__RunProgram_SendGoal_Event
{
  service_msgs__msg__ServiceEventInfo info;
  gp180_interfaces__action__RunProgram_SendGoal_Request__Sequence request;
  gp180_interfaces__action__RunProgram_SendGoal_Response__Sequence response;
} gp180_interfaces__action__RunProgram_SendGoal_Event;

// Struct for a sequence of gp180_interfaces__action__RunProgram_SendGoal_Event.
typedef struct gp180_interfaces__action__RunProgram_SendGoal_Event__Sequence
{
  gp180_interfaces__action__RunProgram_SendGoal_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} gp180_interfaces__action__RunProgram_SendGoal_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/RunProgram in the package gp180_interfaces.
typedef struct gp180_interfaces__action__RunProgram_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} gp180_interfaces__action__RunProgram_GetResult_Request;

// Struct for a sequence of gp180_interfaces__action__RunProgram_GetResult_Request.
typedef struct gp180_interfaces__action__RunProgram_GetResult_Request__Sequence
{
  gp180_interfaces__action__RunProgram_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} gp180_interfaces__action__RunProgram_GetResult_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "gp180_interfaces/action/detail/run_program__struct.h"

/// Struct defined in action/RunProgram in the package gp180_interfaces.
typedef struct gp180_interfaces__action__RunProgram_GetResult_Response
{
  int8_t status;
  gp180_interfaces__action__RunProgram_Result result;
} gp180_interfaces__action__RunProgram_GetResult_Response;

// Struct for a sequence of gp180_interfaces__action__RunProgram_GetResult_Response.
typedef struct gp180_interfaces__action__RunProgram_GetResult_Response__Sequence
{
  gp180_interfaces__action__RunProgram_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} gp180_interfaces__action__RunProgram_GetResult_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  gp180_interfaces__action__RunProgram_GetResult_Event__request__MAX_SIZE = 1
};
// response
enum
{
  gp180_interfaces__action__RunProgram_GetResult_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/RunProgram in the package gp180_interfaces.
typedef struct gp180_interfaces__action__RunProgram_GetResult_Event
{
  service_msgs__msg__ServiceEventInfo info;
  gp180_interfaces__action__RunProgram_GetResult_Request__Sequence request;
  gp180_interfaces__action__RunProgram_GetResult_Response__Sequence response;
} gp180_interfaces__action__RunProgram_GetResult_Event;

// Struct for a sequence of gp180_interfaces__action__RunProgram_GetResult_Event.
typedef struct gp180_interfaces__action__RunProgram_GetResult_Event__Sequence
{
  gp180_interfaces__action__RunProgram_GetResult_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} gp180_interfaces__action__RunProgram_GetResult_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "gp180_interfaces/action/detail/run_program__struct.h"

/// Struct defined in action/RunProgram in the package gp180_interfaces.
typedef struct gp180_interfaces__action__RunProgram_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  gp180_interfaces__action__RunProgram_Feedback feedback;
} gp180_interfaces__action__RunProgram_FeedbackMessage;

// Struct for a sequence of gp180_interfaces__action__RunProgram_FeedbackMessage.
typedef struct gp180_interfaces__action__RunProgram_FeedbackMessage__Sequence
{
  gp180_interfaces__action__RunProgram_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} gp180_interfaces__action__RunProgram_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GP180_INTERFACES__ACTION__DETAIL__RUN_PROGRAM__STRUCT_H_
