cmake_minimum_required(VERSION 3.16)
project(canim)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Raylib
set(BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
add_subdirectory(external/raylib)

# Canim library
add_library(canim
    src/Object.cpp
    src/Scene.cpp
    src/objects/Circle.cpp
    src/objects/Rectangle.cpp
)

target_include_directories(canim PUBLIC include)
target_link_libraries(canim PUBLIC raylib)

# Examples
add_executable(hello_scene examples/hello_scene.cpp)
target_link_libraries(hello_scene PRIVATE canim)
