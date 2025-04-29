
#include <iostream>
#include "../include/BruteForce.h"

#include "../include/BruteForce.h"
#include <vector>
#include <cmath> // para pow

#include <iostream>
#include "../include/BruteForce.h"
#include <vector>
#include <cmath> // For pow

int bruteForce(std::vector<Pallet>& pallets, Truck& truck, std::vector<bool>& solution) {
    int n = pallets.size();
    int bestValue = 0;

    // To store the best combination
    std::vector<bool> bestCombination(n, false);

    // Iterate over all 2^n possible combinations
    for (int i = 0; i < (1 << n); i++) {
        int totalWeight = 0;
        int totalValue = 0;
        std::vector<bool> currentCombination(n, false);

        for (int j = 0; j < n; j++) {
            if (i & (1 << j)) { // If bit j is 1, include item j
                totalWeight += pallets[j].w;
                totalValue += pallets[j].v;
                currentCombination[j] = true;
            }
        }

        // If total weight is within capacity and total value is the best we've seen
        if (totalWeight <= truck.c && totalValue > bestValue) {
            bestValue = totalValue;
            bestCombination = currentCombination;  // Update best combination
        }
    }

    // Mark the used pallets
    for (int i = 0; i < n; i++) {
        pallets[i].used = bestCombination[i];
    }

    // Copy the best combination to solution
    solution = bestCombination;

    return bestValue;
}
