cmake_minimum_required(VERSION 3.8)
project(ros_lab)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# 1. buat package yg diperluin (dependensi)
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(std_msgs REQUIRED)
find_package(rosidl_default_generators REQUIRED)

# 2. buat message & service kustom
rosidl_generate_interfaces(${PROJECT_NAME}
  "msg/BatteryVoltage.msg"
  "srv/Trigger.srv"
)

# 3. nambahin executable (node)
add_executable(battery_monitor src/battery_monitor.cpp)
add_executable(battery_publisher src/battery_publisher.cpp)

# 4. nambahin dependensi dasar (rclcpp, dll)
ament_target_dependencies(battery_monitor rclcpp std_msgs)
ament_target_dependencies(battery_publisher rclcpp std_msgs)

# 5. ini buat link ke message & service kustom
# jadi kan kita bikinnya TestStatus.msg & TriggerTest.srv
# nah pas di-build dia bakal diubah jadi kode C++ di dalem folder build
# terus kita perlu link ke kode itu biar bisa dipake di node kita
rosidl_get_typesupport_target(cpp_typesupport_target "${PROJECT_NAME}" "rosidl_typesupport_cpp")
target_link_libraries(battery_monitor "${cpp_typesupport_target}")
target_link_libraries(battery_publisher "${cpp_typesupport_target}")

# 6. insttal (biar bs dipanggil pke 'ros2 run')
install(TARGETS
  battery_monitor
  DESTINATION lib/${PROJECT_NAME})

install(TARGETS
  battery_publisher
  DESTINATION lib/${PROJECT_NAME})

ament_package()