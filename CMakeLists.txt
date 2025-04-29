cmake_minimum_required(VERSION 3.30)
project(DA2)

set(CMAKE_CXX_STANDARD 20)

# Include directories
include_directories(include)
include_directories(src)

# Set build type
set(CMAKE_BUILD_TYPE "Debug")

# Define headers
set(PROJECT_HEADERS
        include/BruteForce.h
        include/DynamicProgramming.h
        include/GreedyApproach.h
        include/ILP.h
        include/MenuDisplaying.h
        include/Setup.h
        include/Structs.h
        include/UserInput.h
)

# Define source files
set(PROJECT_SOURCES
        src/BruteForce.cpp
        src/DynamicProgramming.cpp
        src/GreedyApproach.cpp
        src/ILP.cpp
        src/MenuDisplaying.cpp
        src/Setup.cpp
        src/UserInput.cpp
        src/main.cpp
)

# Add executable
add_executable(DA2
        src/main.cpp
        ${PROJECT_SOURCES}
)

# Target include directories
target_include_directories(DA2 PRIVATE include src)
