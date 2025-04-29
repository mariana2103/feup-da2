#include <iostream>
#include "../include/MenuDisplaying.h"

void displayInfo(const std::vector<Pallet>& pallets, const Truck& truck) {
    int palletCount = pallets.size();
    for (int i = 0; i < palletCount; i++) {
        std::cout << "Index: " << pallets[i].i << std::endl;
        std::cout << "Weight: " << pallets[i].w << std::endl;
        std::cout << "Value: " << pallets[i].v << std::endl;
        std::cout << std::endl;
    }

    std::cout << "Capacity: " << truck.c << std::endl;
    std::cout << "Pallets: " << truck.p << std::endl;
}

void displayMainMenu() {
    std::cout << "==================================\n";
    std::cout << "Knapsack Algorithm Selection Menu\n";
    std::cout << "==================================\n";
    std::cout << "1. Exhaustive (Brute-Force) Approach\n";
    std::cout << "2. Dynamic Programming Approach\n";
    std::cout << "3. Approximation Algorithm (Greedy Approach)\n";
    std::cout << "4. Integer Linear Programming (ILP) or Alternative Method\n";
    std::cout << "5. Exit\n";
    std::cout << "==================================\n";
}

void displayDatasetMenu() {
    std::cout << "==================================\n";
    std::cout << "Which dataset would you like to use?\n";
    std::cout << "==================================\n";
}


#include <iostream>
#include <vector>
#include <iomanip> // for std::setw

void displayResult(const std::vector<Pallet>& pallets, const std::vector<bool>& usedItems, int maxWeight) {
    int totalWeight = 0;
    int totalValue = 0;

    std::cout << "======= Selected Pallets =======" << std::endl;
    std::cout << std::left << std::setw(10) << "Index"
              << std::setw(10) << "Weight"
              << std::setw(10) << "Value" << std::endl;

    for (size_t i = 0; i < pallets.size(); ++i) {
        if (usedItems[i]) {
            std::cout << std::setw(10) << i
                      << std::setw(10) << pallets[i].w
                      << std::setw(10) << pallets[i].v << std::endl;
            totalWeight += pallets[i].w;
            totalValue += pallets[i].v;
        }
    }

    std::cout << "======= Summary =======" << std::endl;
    std::cout << "Total Weight: " << totalWeight << " / " << maxWeight << std::endl;
    std::cout << "Total Value: " << totalValue << std::endl;
}
