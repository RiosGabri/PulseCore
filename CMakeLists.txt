cmake_minimum_required(VERSION 3.16)

project(PulseCore LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

include(FetchContent)

add_executable(PulseCore
    HelloWorld.cpp
)

if(MSVC)
    target_compile_options(PulseCore PRIVATE /W4 /permissive-)
else()
    target_compile_options(PulseCore PRIVATE -Wall -Wextra -Wpedantic)
endif()
