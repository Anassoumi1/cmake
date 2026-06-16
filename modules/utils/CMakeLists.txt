add_library(utils_lib STATIC src/logger.cpp)
target_include_directories(utils_lib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/inc)