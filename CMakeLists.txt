cmake_minimum_required(VERSION 4.0)
project(opengl_fun)

set(CMAKE_CXX_STANDARD 14)

find_package(OpenGL REQUIRED)

add_subdirectory(vendor/glfw)

include_directories(.)

add_executable(opengl_fun
        src/main.cpp
)

target_link_libraries(opengl_fun PRIVATE glfw OpenGL::GL)
