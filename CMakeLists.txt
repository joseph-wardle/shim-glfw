cmake_minimum_required(VERSION 4.0)
project(shim_glfw)

set(CMAKE_CXX_STANDARD 23)

add_library(shim_glfw STATIC library.cpp)
