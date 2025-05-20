cmake_minimum_required(VERSION 3.30)
project(DA2)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_BUILD_TYPE "Debug")

# Include directories
include_directories(
        include
        src
        /System/Volumes/Data/Users/marianaalmeida/Desktop/Uni/DA/or-tools_arm64_macOS-14.4.1_cpp_v9.10.4067/include
)

# Define headers
set(PROJECT_HEADERS
        include/brute_force.h
        include/dynamic_programming.h
        include/greedy_approach.h
        include/genetic_knapsack.h
        include/menu_displaying.h
        include/setup.h
        include/structs.h
        include/utils.h
        include/hybrid.h
        include/ilp.h
)

# Define sources
set(PROJECT_SOURCES
        src/brute_force.cpp
        src/dynamic_programming.cpp
        src/greedy_approach.cpp
        src/genetic_knapsack.cpp
        src/menu_displaying.cpp
        src/Setup.cpp
        src/utils.cpp
        src/main.cpp
        src/ilp.cpp
        src/hybrid.cpp
)

# Cria o executável antes de linkar libs
add_executable(DA2 ${PROJECT_SOURCES} ${PROJECT_HEADERS})

# Liga a biblioteca OR-Tools
target_link_libraries(DA2 PRIVATE
        /System/Volumes/Data/Users/marianaalmeida/Desktop/Uni/DA/or-tools_arm64_macOS-14.4.1_cpp_v9.10.4067/lib/libortools.9.10.dylib
)
