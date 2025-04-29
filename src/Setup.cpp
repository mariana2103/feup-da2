#include "../include/Setup.h"
#include <fstream>
#include <sstream>
#include <iostream>
#include <iomanip>

// Função para obter o nome do arquivo com base no número
std::string getPalletFileName(int number) {
    if (number < 0 || number > 99) {
        return "";
    }

    std::ostringstream oss;
    oss << "../data/Pallets_" << std::setw(2) << std::setfill('0') << number << ".csv";
    return oss.str();
}
std::string getTruckFileName(int number) {
    if (number < 0 || number > 99) {
        return "";
    }

    std::ostringstream oss;
    oss << "../data/TruckAndPallets_" << std::setw(2) << std::setfill('0') << number << ".csv";
    return oss.str();
}

// Função para abrir um arquivo
std::ifstream openFile(const std::string& filename) {
    std::ifstream file(filename);
    if (!file) {
        std::cerr << "Error opening file " << filename << std::endl;
    }
    return file;
}

// Função para configurar os pallets, usando um vetor de pallets
int setPallets(const std::string& filename, std::vector<Pallet>& pallets) {
    std::ifstream file = openFile(filename);
    if (!file) return -1;

    std::string line, str_index, str_weight, str_value;
    getline(file, line); // Ignora a linha do cabeçalho

    int count = 0;
    while (getline(file, line)) {
        std::stringstream ss(line);
        getline(ss, str_index, ',');
        getline(ss, str_weight, ',');
        getline(ss, str_value, '\r');

        Pallet p;
        p.i = std::stoi(str_index);
        p.w = std::stoi(str_weight);
        p.v = std::stoi(str_value);

        pallets.push_back(p); // Adiciona o pallet no vetor
        count++;
    }
    file.close();
    return count; // Retorna a quantidade de pallets
}

// Função para configurar o caminhão
void setTruck(const std::string& filename, Truck& truck) {
    std::ifstream file = openFile(filename);
    if (!file) return;

    std::string line, str_capacity, str_pallets;
    getline(file, line); // Ignora a linha do cabeçalho

    getline(file, line);
    std::stringstream ss(line);
    getline(ss, str_capacity, ',');
    getline(ss, str_pallets, '\r');

    truck.c = std::stoi(str_capacity);
    truck.p = std::stoi(str_pallets);

    file.close();
}

// Função para configurar pallets e caminhão
int setUp(int identifier, std::vector<Pallet>& pallets, Truck& truck) {
    int palletCount = setPallets(getPalletFileName(identifier), pallets);
    setTruck(getTruckFileName(identifier), truck);
    return palletCount; 
}