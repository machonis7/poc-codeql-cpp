cmake_minimum_required(VERSION 3.16)
project(poc_cpp_gate LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(poc_app
  src/main.cpp
  src/math_utils.cpp
  src/quality.cpp
  src/legacy_inventory.cpp
)

target_include_directories(poc_app PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/include)
target_compile_options(poc_app PRIVATE -Wall -Wextra)

add_library(poc_c STATIC src/c/checksum.c)
