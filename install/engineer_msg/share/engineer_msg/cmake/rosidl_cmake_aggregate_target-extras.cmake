# generated from rosidl_cmake/cmake/rosidl_cmake_aggregate_target-extras.cmake.in

# Create a convenience aggregate target engineer_msg::engineer_msg
# that links all generated interface targets, so downstream packages can use
# a single modern CMake target name instead of ${engineer_msg_TARGETS}.
if(engineer_msg_TARGETS AND NOT TARGET engineer_msg::engineer_msg)
  add_library(engineer_msg::engineer_msg INTERFACE IMPORTED)
  set_target_properties(engineer_msg::engineer_msg PROPERTIES
    INTERFACE_LINK_LIBRARIES "${engineer_msg_TARGETS}")
endif()
