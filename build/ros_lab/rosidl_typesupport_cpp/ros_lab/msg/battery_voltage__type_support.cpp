// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from ros_lab:msg/BatteryVoltage.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "ros_lab/msg/detail/battery_voltage__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace ros_lab
{

namespace msg
{

namespace rosidl_typesupport_cpp
{

typedef struct _BatteryVoltage_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _BatteryVoltage_type_support_ids_t;

static const _BatteryVoltage_type_support_ids_t _BatteryVoltage_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _BatteryVoltage_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _BatteryVoltage_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _BatteryVoltage_type_support_symbol_names_t _BatteryVoltage_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, ros_lab, msg, BatteryVoltage)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, ros_lab, msg, BatteryVoltage)),
  }
};

typedef struct _BatteryVoltage_type_support_data_t
{
  void * data[2];
} _BatteryVoltage_type_support_data_t;

static _BatteryVoltage_type_support_data_t _BatteryVoltage_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _BatteryVoltage_message_typesupport_map = {
  2,
  "ros_lab",
  &_BatteryVoltage_message_typesupport_ids.typesupport_identifier[0],
  &_BatteryVoltage_message_typesupport_symbol_names.symbol_name[0],
  &_BatteryVoltage_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t BatteryVoltage_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_BatteryVoltage_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace msg

}  // namespace ros_lab

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<ros_lab::msg::BatteryVoltage>()
{
  return &::ros_lab::msg::rosidl_typesupport_cpp::BatteryVoltage_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, ros_lab, msg, BatteryVoltage)() {
  return get_message_type_support_handle<ros_lab::msg::BatteryVoltage>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp
