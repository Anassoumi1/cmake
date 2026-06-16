add_library(math_lib STATIC src/math_utils.cpp)
target_include_directories(math_lib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/inc)