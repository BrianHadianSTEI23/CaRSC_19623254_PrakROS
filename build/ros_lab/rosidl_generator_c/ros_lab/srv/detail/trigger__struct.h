// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from ros_lab:srv/Trigger.idl
// generated code does not contain a copyright notice

#ifndef ROS_LAB__SRV__DETAIL__TRIGGER__STRUCT_H_
#define ROS_LAB__SRV__DETAIL__TRIGGER__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/Trigger in the package ros_lab.
typedef struct ros_lab__srv__Trigger_Request
{
  float battery_voltage;
} ros_lab__srv__Trigger_Request;

// Struct for a sequence of ros_lab__srv__Trigger_Request.
typedef struct ros_lab__srv__Trigger_Request__Sequence
{
  ros_lab__srv__Trigger_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ros_lab__srv__Trigger_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/Trigger in the package ros_lab.
typedef struct ros_lab__srv__Trigger_Response
{
  rosidl_runtime_c__String message;
} ros_lab__srv__Trigger_Response;

// Struct for a sequence of ros_lab__srv__Trigger_Response.
typedef struct ros_lab__srv__Trigger_Response__Sequence
{
  ros_lab__srv__Trigger_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} ros_lab__srv__Trigger_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ROS_LAB__SRV__DETAIL__TRIGGER__STRUCT_H_
