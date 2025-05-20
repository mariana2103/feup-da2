#include <iostream>
#include <limits>
#include <string>
#include <fstream>
#include "../include/utils.h"

int getValidInt(const std::string& prompt) {
    int value;
    while (true) {
        std::cout << prompt;
        std::cin >> value;
        if (!std::cin.fail()) {
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            return value;
        }
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Invalid input. Please enter a valid integer.\n";
    }
}

std::vector<bool> extractSolutionFromPallets(std::vector<Pallet>& pallets) {
    std::vector<bool> solution;
    solution.reserve(pallets.size());

    for (const Pallet& pallet : pallets) {
        solution.push_back(pallet.used);
    }
    for (auto& pallet : pallets) {
        pallet.used = false;
    }
    return solution;
}

