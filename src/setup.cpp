#include "../include/setup.h"
#include <fstream>
#include <sstream>
#include <iostream>
#include <iomanip>



std::string makeFileName(const std::string& prefix, int number) {
    if (number < 0 || number > 99) return "";
    std::ostringstream oss;
    oss << "../data/" << prefix << '_' << std::setw(2) << std::setfill('0') << number << ".csv";
    return oss.str();
}

std::string getPalletFileName(int number) {
    return makeFileName("Pallets", number);
}

std::string getTruckFileName(int number) {
    return makeFileName("TruckAndPallets", number);
}

std::ifstream openFile(const std::string& filename) {
    std::ifstream file(filename);
    if (!file) {
        std::cerr << "Error opening file " << filename << std::endl;
    }
    return file;
}

// Função para configurar os pallets, usando um vetor de pallets
void setPallets(const std::string& filename, std::vector<Pallet>& pallets) {
    std::ifstream file = openFile(filename);
    if (!file) return;

    std::string line, str_index, str_weight, str_value;

    // Ignora a linha de cabeçalho
    if (!std::getline(file, line)) return;

    while (getline(file, line)) {
        std::stringstream ss(line);
        getline(ss, str_index, ',');
        getline(ss, str_weight, ',');
        getline(ss, str_value);

        Pallet p{};
        try {
            p.i = std::stoi(str_index);
            p.w = std::stoi(str_weight);
            p.v = std::stoi(str_value);
        } catch (const std::exception& e) {
            std::cerr << "Error converting values at line: " << line << std::endl;
            continue;
        }

        pallets.push_back(p);
    }
}

// Função para configurar o caminhão
void setTruck(const std::string& filename, Truck& truck) {
    std::ifstream file = openFile(filename);
    if (!file) return;

    std::string line, str_capacity, str_pallets;

    // Ignora a linha de cabeçalho
    if (!std::getline(file, line)) return;
    if (!std::getline(file, line)) return;

    std::stringstream ss(line);
    std::getline(ss, str_capacity, ',');
    std::getline(ss, str_pallets);

    try {
        truck.c = std::stoi(str_capacity);
        truck.p = std::stoi(str_pallets);
    } catch (const std::exception& e) {
        std::cerr << "Erro a converter valores do camião na linha: " << line << std::endl;
    }
}


void setUp(int identifier, std::vector<Pallet>& pallets, Truck& truck) {
    setTruck(getTruckFileName(identifier), truck);
    setPallets(getPalletFileName(identifier), pallets);
}