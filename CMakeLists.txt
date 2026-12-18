cmake_minimum_required(VERSION 3.16)

project(PulseCore LANGUAGES CXX)

find_package(SDL2 REQUIRED CONFIG)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(PulseCore
    src/core/Application.cpp
    src/core/Input.cpp
    src/main.cpp
)

target_include_directories(PulseCore PRIVATE include)

target_link_libraries(PulseCore PRIVATE SDL2::SDL2)

if(MSVC)
    target_compile_options(PulseCore PRIVATE /W4 /permissive-)
else()
    target_compile_options(PulseCore PRIVATE -Wall -Wextra -Wpedantic)
endif()
