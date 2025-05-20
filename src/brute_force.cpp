
#include "../include/brute_force.h"

#include <iomanip>
#include <iostream>
#include <vector>

void bruteForce(std::vector<Pallet>& pallets, const Truck& truck) {
    const int n = truck.p;
    int bestValue = 0;
    int bestWeight = truck.c + 1;
    std::vector<bool> bestCombination(n, false);

    // Step 1: Check all possible subsets of pallets
    for (int i = 0; i < (1 << n); i++) {
        int totalWeight = 0;
        int totalValue = 0;
        std::vector<bool> currentCombination(n, false);

        // Step 2: Calculate weight and value for the current subset
        for (int j = 0; j < n; j++) {
            if (i & (1 << j)) {
                totalWeight += pallets[j].w;
                totalValue += pallets[j].v;
                currentCombination[j] = true;
            }
        }

        // Step 3: Update best solution if within capacity and better than current best
        if (totalWeight <= truck.c) {
            if (totalValue > bestValue || (totalValue == bestValue && totalWeight < bestWeight)) {
                bestValue = totalValue;
                bestWeight = totalWeight;
                bestCombination = currentCombination;
            }
        }
    }

    // Step 4: Mark pallets used in the best combination
    for (int i = 0; i < n; i++) {
        pallets[i].used = bestCombination[i];
    }
}
