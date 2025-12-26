cmake_minimum_required(VERSION 3.20)
project(cpp23-type-name LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_library(cpp23_type_name INTERFACE)
target_include_directories(cpp23_type_name INTERFACE include)

add_executable(demo examples/demo.cpp)
target_link_libraries(demo PRIVATE cpp23_type_name)
