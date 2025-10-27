cmake_minimum_required(VERSION 4.0)
project(first_project C)

set(CMAKE_C_COMPILER clang)
set(CMAKE_C_STANDARD 11)

add_executable(first_project
        main.c)
