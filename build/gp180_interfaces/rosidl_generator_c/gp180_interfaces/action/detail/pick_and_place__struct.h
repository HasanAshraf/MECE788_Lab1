// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from gp180_interfaces:action/PickAndPlace.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "gp180_interfaces/action/pick_and_place.h"


#ifndef GP180_INTERFACES__ACTION__DETAIL__PICK_AND_PLACE__STRUCT_H_
#define GP180_INTERFACES__ACTION__DETAIL__PICK_AND_PLACE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in action/PickAndPlace in the package gp180_interfaces.
typedef struct gp180_interfaces__action__PickAndPlace_Goal
{
  /// how many parts to handle
  uint32_t parts;
} gp180_interfaces__action__PickAndPlace_Goal;

// Struct for a sequence of gp180_interfaces__action__PickAndPlace_Goal.
typedef struct gp180_interfaces__action__PickAndPlace_Goal__Sequence
{
  gp180_interfaces__action__PickAndPlace_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} gp180_interfaces__action__PickAndPlace_Goal__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in action/PickAndPlace in the package gp180_interfaces.
typedef struct gp180_interfaces__action__PickAndPlace_Result
{
  bool success;
  uint32_t parts_placed;
  /// how many failures were recovered from
  uint32_t recoveries;
  rosidl_runtime_c__String message;
} gp180_interfaces__action__PickAndPlace_Result;

// Struct for a sequence of gp180_interfaces__action__PickAndPlace_Result.
typedef struct gp180_interfaces__action__PickAndPlace_Result__Sequence
{
  gp180_interfaces__action__PickAndPlace_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} gp180_interfaces__action__PickAndPlace_Result__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'state'
// Member 'detail'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in action/PickAndPlace in the package gp180_interfaces.
typedef struct gp180_interfaces__action__PickAndPlace_Feedback
{
  /// 1-based part being handled
  uint32_t part;
  /// e.g. WAIT_PART, DETECT, APPROACH, PICK, PLACE
  rosidl_runtime_c__String state;
  rosidl_runtime_c__String detail;
} gp180_interfaces__action__PickAndPlace_Feedback;

// Struct for a sequence of gp180_interfaces__action__PickAndPlace_Feedback.
typedef struct gp180_interfaces__action__PickAndPlace_Feedback__Sequence
{
  gp180_interfaces__action__PickAndPlace_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} gp180_interfaces__action__PickAndPlace_Feedback__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "gp180_interfaces/action/detail/pick_and_place__struct.h"

/// Struct defined in action/PickAndPlace in the package gp180_interfaces.
typedef struct gp180_interfaces__action__PickAndPlace_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  gp180_interfaces__action__PickAndPlace_Goal goal;
} gp180_interfaces__action__PickAndPlace_SendGoal_Request;

// Struct for a sequence of gp180_interfaces__action__PickAndPlace_SendGoal_Request.
typedef struct gp180_interfaces__action__PickAndPlace_SendGoal_Request__Sequence
{
  gp180_interfaces__action__PickAndPlace_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} gp180_interfaces__action__PickAndPlace_SendGoal_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/PickAndPlace in the package gp180_interfaces.
typedef struct gp180_interfaces__action__PickAndPlace_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} gp180_interfaces__action__PickAndPlace_SendGoal_Response;

// Struct for a sequence of gp180_interfaces__action__PickAndPlace_SendGoal_Response.
typedef struct gp180_interfaces__action__PickAndPlace_SendGoal_Response__Sequence
{
  gp180_interfaces__action__PickAndPlace_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} gp180_interfaces__action__PickAndPlace_SendGoal_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  gp180_interfaces__action__PickAndPlace_SendGoal_Event__request__MAX_SIZE = 1
};
// response
enum
{
  gp180_interfaces__action__PickAndPlace_SendGoal_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/PickAndPlace in the package gp180_interfaces.
typedef struct gp180_interfaces__action__PickAndPlace_SendGoal_Event
{
  service_msgs__msg__ServiceEventInfo info;
  gp180_interfaces__action__PickAndPlace_SendGoal_Request__Sequence request;
  gp180_interfaces__action__PickAndPlace_SendGoal_Response__Sequence response;
} gp180_interfaces__action__PickAndPlace_SendGoal_Event;

// Struct for a sequence of gp180_interfaces__action__PickAndPlace_SendGoal_Event.
typedef struct gp180_interfaces__action__PickAndPlace_SendGoal_Event__Sequence
{
  gp180_interfaces__action__PickAndPlace_SendGoal_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} gp180_interfaces__action__PickAndPlace_SendGoal_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/PickAndPlace in the package gp180_interfaces.
typedef struct gp180_interfaces__action__PickAndPlace_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} gp180_interfaces__action__PickAndPlace_GetResult_Request;

// Struct for a sequence of gp180_interfaces__action__PickAndPlace_GetResult_Request.
typedef struct gp180_interfaces__action__PickAndPlace_GetResult_Request__Sequence
{
  gp180_interfaces__action__PickAndPlace_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} gp180_interfaces__action__PickAndPlace_GetResult_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "gp180_interfaces/action/detail/pick_and_place__struct.h"

/// Struct defined in action/PickAndPlace in the package gp180_interfaces.
typedef struct gp180_interfaces__action__PickAndPlace_GetResult_Response
{
  int8_t status;
  gp180_interfaces__action__PickAndPlace_Result result;
} gp180_interfaces__action__PickAndPlace_GetResult_Response;

// Struct for a sequence of gp180_interfaces__action__PickAndPlace_GetResult_Response.
typedef struct gp180_interfaces__action__PickAndPlace_GetResult_Response__Sequence
{
  gp180_interfaces__action__PickAndPlace_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} gp180_interfaces__action__PickAndPlace_GetResult_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  gp180_interfaces__action__PickAndPlace_GetResult_Event__request__MAX_SIZE = 1
};
// response
enum
{
  gp180_interfaces__action__PickAndPlace_GetResult_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/PickAndPlace in the package gp180_interfaces.
typedef struct gp180_interfaces__action__PickAndPlace_GetResult_Event
{
  service_msgs__msg__ServiceEventInfo info;
  gp180_interfaces__action__PickAndPlace_GetResult_Request__Sequence request;
  gp180_interfaces__action__PickAndPlace_GetResult_Response__Sequence response;
} gp180_interfaces__action__PickAndPlace_GetResult_Event;

// Struct for a sequence of gp180_interfaces__action__PickAndPlace_GetResult_Event.
typedef struct gp180_interfaces__action__PickAndPlace_GetResult_Event__Sequence
{
  gp180_interfaces__action__PickAndPlace_GetResult_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} gp180_interfaces__action__PickAndPlace_GetResult_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "gp180_interfaces/action/detail/pick_and_place__struct.h"

/// Struct defined in action/PickAndPlace in the package gp180_interfaces.
typedef struct gp180_interfaces__action__PickAndPlace_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  gp180_interfaces__action__PickAndPlace_Feedback feedback;
} gp180_interfaces__action__PickAndPlace_FeedbackMessage;

// Struct for a sequence of gp180_interfaces__action__PickAndPlace_FeedbackMessage.
typedef struct gp180_interfaces__action__PickAndPlace_FeedbackMessage__Sequence
{
  gp180_interfaces__action__PickAndPlace_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} gp180_interfaces__action__PickAndPlace_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // GP180_INTERFACES__ACTION__DETAIL__PICK_AND_PLACE__STRUCT_H_
