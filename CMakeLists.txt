cmake_minimum_required(VERSION 3.10)
project(Console3DRaycaster)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

include_directories(include)

add_executable(Console3DRaycaster 
    src/main.cpp 
    src/Player.cpp 
    src/Map.cpp 
    src/Renderer.cpp
)