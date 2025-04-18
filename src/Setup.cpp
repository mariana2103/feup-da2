#include <iostream>
#include <fstream>
#include <sstream>
#include "../include/Structs.h"

std::ifstream openFile(const std::string& filename) {
    std::ifstream file(filename);
    if (!file) {
        std::cerr << "Error opening file " << filename << std::endl;
    }
    return file;
}

int setPallets(const std::string& filename, Pallet pallets[]) {
    std::ifstream file = openFile(filename);
    if (!file) return -1;

    std::string line, str_index, str_weight, str_value;
    getline(file, line); // Ignore header line

    int count = 0;
    while (getline(file, line)) {
        std::stringstream ss(line);
        getline(ss, str_index, ',');
        getline(ss, str_weight, ',');
        getline(ss, str_value, '\r');

        Pallet p;
        int index = stoi(str_index);
        p.i = index;
        p.w = std::stoi(str_weight);
        p.v = std::stoi(str_value);

        pallets[index-1] = p; // Array starting on 0
        count++;
    }
    file.close();
    return count; // Check how many pallets the file has
}

void setTruck(const std::string& filename, Truck & truck) {
    std::ifstream file = openFile(filename);
    if (!file) return;

    std::string line, str_capacity, str_pallets;
    getline(file, line); // Ignore header line

    getline(file, line);
    std::stringstream ss(line);
    getline(ss, str_capacity, ',');
    getline(ss, str_pallets, '\r');

    truck.c = std::stoi(str_capacity);
    truck.p = std::stoi(str_pallets);

    file.close();
}