cmake_minimum_required(VERSION 4.0)
project(opengl_fun)

set(CMAKE_CXX_STANDARD 14)

find_package(OpenGL)

add_subdirectory(vendor/glfw)
add_subdirectory(vendor/glad)

include_directories(.)

add_executable(${PROJECT_NAME}
        src/main.cpp
)

target_link_libraries(${PROJECT_NAME} PRIVATE glfw glad OpenGL::GL)
