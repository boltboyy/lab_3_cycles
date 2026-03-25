# CMakeList.txt : CMake project for cycles, include source and define
# project specific logic here.
#

# Add source to this project's executable.

cmake_minimum_required(VERSION 3.20)
project(cycles LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(Task_1_1
    Task_1/Task_1_1/Task_1_1.cpp
    Task_1/Task_1_1/Task_1_1.h
 )


add_executable(Task_1_2
    Task_1/Task_1_2/Task_1_2.cpp
    Task_1/Task_1_2/Task_1_2.h
 )
 add_executable(Task_2
    Task_2/Task_2.cpp
    Task_2/Task_2.h
)

add_executable(Task_3
    Task_3/Task_3.cpp
    Task_3/Task_3.h
)

add_executable(Task_4
    Task_4/Task_4.cpp
    Task_4/Task_4.h
)

add_executable(Task_5
    Task_5/Task_5.cpp
    Task_5/Task_5.h
)

# TODO: Add tests and install targets if needed.
