#version minimum requis
cmake_minimum_required(VERSION 2.8)

#nom du projet
project(main C)

set(CMAKE_C_FLAGS "-std=c99 -g -Wall")
set(C_MAKE_MAKEFILE_VERBOSE ON)

add_executable(main main.c)

target_link_libraries(main m)