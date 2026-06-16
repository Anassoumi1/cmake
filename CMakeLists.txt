cmake_minimum_required(VERSION 3.10)
project(anas_project)


add_subdirectory(modules/hello)
add_subdirectory(modules/math)
add_subdirectory(modules/utils)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)
add_executable(main_ex main.cpp)

find_package(FFTW3 REQUIRED)
target_link_libraries(main_ex PRIVATE hello_lib math_lib utils_lib FFTW3::FFTW3)

