# Delivery Truck Pallet Packing Optimization


This C++ project implements a pallet packing optimization tool for delivery trucks, solving the 0/1 Knapsack Problem variant where pallets must be selected to maximize profit without exceeding the truck's weight capacity. The tool provides multiple algorithmic approaches to solve the problem and evaluates their performance.

---

***Features***

Multiple Algorithm Approaches 

- Exhaustive Search (Brute-Force): Explores all possible pallet subsets to find the optimal solution.
- Dynamic Programming: Efficiently computes the optimal solution using a dynamic programming table.
- Greedy Approximation: Selects pallets based on weight-to-profit ratio for a near-optimal solution.
- Integer Linear Programming (ILP): Formulates the problem as an ILP for advanced optimization.

User-Friendly Interface

- Command-line meu«nu for selecting datasets and algorithms.
- Displays results in a clear and concise manner.

---

***Input Data***

The tool processes datasets stored in CSV files:

- TruckAndPallets_<X>.csv: Contains the truck's capacity and the number of pallets.
- Pallets_<X>.csv: Lists each pallet's weight and profit.

---
## Prerequisites

This project depends on Google's OR-Tools library.
Before building, you need to install it on your system.

### Install OR-Tools

**Ubuntu/Linux**

```sh
    # Download OR-Tools
    wget https://github.com/google/or-tools/releases/download/v9.10/or-tools_amd64_ubuntu-22.04_cpp_v9.10.4067.tar.gz
    # Or for ARM&$
    wget https://github.com/google/or-tools/releases/download/v9.10/or-tools_arm64_ubuntu-22.04_cpp_v9.10.4067.tar.gz

    # Extract
    tar -xzf or-tools_*_ubuntu-22.04_cpp_v9.10.4067.tar.gz

    # Install
    cd or-tools_*_ubuntu-22.04_cpp_v9.10.4067
    sudo cp lib/libortools.so* /usr/local/lib/
    sudo cp -r include/* /usr/local/include/
    sudo ldconfig

    # Install dependencies
    sudo apt-get update
    sudo apt-get install -y libgflags-dev libgoogle-glog-dev libprotobuf-dev
```
**macOS**
```sh
    # Download OR-Tools
    curl -LO https://github.com/google/or-tools/releases/download/v9.10/or-tools_arm64_macOS-14.4.1_cpp_v9.10.4067.tar.gz
    # Or for Intel Macs
    curl -LO https://github.com/google/or-tools/releases/download/v9.10/or-tools_x86_64_macOS-13.6_cpp_v9.10.4067.tar.gz
    
    # Extract
    tar -xzf or-tools_*_macOS-*.tar.gz
    
    # Install
    cd or-tools_*_macOS-*
    sudo cp -R lib/* /usr/local/lib/
    sudo cp -R include/* /usr/local/include/
```
**Windows**
1. Download the ZIP file from https://github.com/google/or-tools/releases/tag/v9.10
2. Extract the ZIP file
3. Add **`lib`** directory to your PATH
4. Add the **ìnclude`** directory to your include path in your IDE

### Building the Project
```sh
    # Clone the repository
    git clone https://github.com/yourusername/DA2.git
    cd DA2
    
    # Create build directory
    mkdir build
    cd build
    
    # Run CMake
    cmake ..
    
    # Build
    make
```