# generated from rosidl_cmake/cmake/rosidl_cmake_aggregate_target-extras.cmake.in

# Create a convenience aggregate target gp180_interfaces::gp180_interfaces
# that links all generated interface targets, so downstream packages can use
# a single modern CMake target name instead of ${gp180_interfaces_TARGETS}.
if(gp180_interfaces_TARGETS AND NOT TARGET gp180_interfaces::gp180_interfaces)
  add_library(gp180_interfaces::gp180_interfaces INTERFACE IMPORTED)
  set_target_properties(gp180_interfaces::gp180_interfaces PROPERTIES
    INTERFACE_LINK_LIBRARIES "${gp180_interfaces_TARGETS}")
endif()
