cmake_minimum_required(VERSION 3.30)
project(DA2)

set(CMAKE_CXX_STANDARD 20)

include_directories(data)
include_directories(include)
include_directories(src)

set(CMAKE_BUILD_TYPE "Debug")

set(PROJECT_HEADERS
        include/Setup.h
        include/Strucs.h
)

set(PROJECT_SOURCES
        src/DynamicProgramming.cpp
        src/Setup.cpp
        src/main.cpp
)

add_executable(DA2
        src/main.cpp
        ${PROJECT_SOURCES}
)

target_include_directories(DA2 PRIVATE include src)
