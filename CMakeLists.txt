cmake_minimum_required(VERSION 3.30)
project(DA2)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_BUILD_TYPE "Debug")

# Include directories
include_directories(
        include
        src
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
        src/setup.cpp
        src/utils.cpp
        src/main.cpp
        src/ilp.cpp
        src/hybrid.cpp
)

# Cria o executável antes de linkar libs
add_executable(DA2 ${PROJECT_SOURCES} ${PROJECT_HEADERS})

# Liga a biblioteca OR-Tools
if(ortools_FOUND)
    # If OR-Tools was found via find_package
    message(STATUS "Found OR-Tools package via CMake")
    target_include_directories(DA2 PRIVATE ${ORTOOLS_INCLUDE_DIRS})
    target_link_libraries(DA2 PRIVATE ${ORTOOLS_LIBRARIES})
else()
    # Try to find OR-Tools in common system paths
    find_library(ORTOOLS_LIB NAMES ortools libortools.so libortools.9.dylib libortools.9.10.dylib)
    find_path(ORTOOLS_INCLUDE ortools/linear_solver/linear_solver.h
            PATHS /usr/local/include /usr/include)

    if(ORTOOLS_LIB AND ORTOOLS_INCLUDE)
        message(STATUS "Found OR-Tools in system paths: ${ORTOOLS_LIB}")
        target_include_directories(DA2 PRIVATE ${ORTOOLS_INCLUDE})
        target_link_libraries(DA2 PRIVATE ${ORTOOLS_LIB})
    else()
        message(FATAL_ERROR "OR-Tools not found. Please install OR-Tools and try again.
                Installation instructions:
                - Ubuntu: https://github.com/google/or-tools/releases/download/v9.10/or-tools_amd64_ubuntu-22.04_cpp_v9.10.4067.tar.gz
                - macOS: https://github.com/google/or-tools/releases/download/v9.10/or-tools_arm64_macOS-14.4.1_cpp_v9.10.4067.tar.gz

                After downloading, extract and install:
                tar -xzf or-tools_*.tar.gz
                cd or-tools_*
                sudo cp lib/libortools* /usr/local/lib/
                sudo cp -r include/* /usr/local/include/
                sudo ldconfig  # On Linux only
                ")
    endif()
endif()
