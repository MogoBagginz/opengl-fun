cmake_minimum_required(VERSION 3.5)
project(glad)

# Create a static library for glad
add_library(${PROJECT_NAME} STATIC
        src/glad.c
)

# Include directory for consumers
target_include_directories(${PROJECT_NAME} PUBLIC include src)