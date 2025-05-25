#include <iostream>
#include <vector>
#include <iomanip>
#include <string>
#include "../include/menu_displaying.h"

void displayInfo(const std::vector<Pallet>& pallets, const Truck& truck) {
    size_t palletCount = pallets.size();
    for (size_t i = 0; i < palletCount; i++) {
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
    std::cout << "4. Hybrid Approach (Genetic + ILP)\n";
    std::cout << "5. Run All and Compare\n";
    std::cout << "6. Exit\n";
    std::cout << "==================================\n";
}

void displayDatasetMenu() {
    std::cout << "==================================\n";
    std::cout << "Which dataset would you like to use?\n";
    std::cout << "==================================\n";
}

void displayResult(const std::vector<Pallet>& pallets, int maxWeight) {
    int totalWeight = 0;
    int totalValue = 0;

    std::cout << "======= Selected Pallets =======" << std::endl;
    std::cout << std::left << std::setw(10) << "Index"
              << std::setw(10) << "Weight"
              << std::setw(10) << "Value" << std::endl;

    for (size_t i = 0; i < pallets.size(); ++i) {
        if (pallets[i].used) {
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

void displayMultipleResult(std::vector<Pallet>& pallets, const std::vector<std::vector<bool>>& allUsedItems, int maxWeight, const std::vector<double>& executionTimes) {
    std::vector<std::string> algorithmNames = {
        "Brute Force",
        "Dynamic Programming",
        "Greedy",
        "Hybrid Approach (Genetic + ILP)"
    };

    for (size_t i = 0; i < allUsedItems.size(); ++i) {
        std::cout << "\n==========================================" << std::endl;
        std::string algoName = (i < algorithmNames.size()) ? algorithmNames[i] : "Unknown Algorithm";
        std::cout << "Algorithm: " << algoName << std::endl;
        if (i < executionTimes.size()) {
            std::cout << "Execution Times: " << executionTimes[i] << " ms" << std::endl;
        }
        std::cout << "==========================================" << std::endl;

        // Setar o vetor used dos pallets conforme allUsedItems[i]
        for (size_t j = 0; j < pallets.size() && j < allUsedItems[i].size(); ++j) {
            pallets[j].used = allUsedItems[i][j];
        }
        displayResult(pallets, maxWeight);
    }
}
