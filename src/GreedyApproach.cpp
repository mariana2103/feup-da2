#include <iostream>
#include "../include/GreedyApproach.h"

#include "../include/Structs.h"
#include <vector>
#include <algorithm>  // For sorting
#include "../include/Structs.h"
#include <vector>
#include <algorithm>  // For sorting

// Greedy approach to select pallets based on the weight-to-profit ratio
int greedyApproach(std::vector<Pallet>& pallets, Truck& truck, std::vector<bool>& usedItems) {
    int n = pallets.size();
    int maxWeight = truck.c;  // Maximum weight capacity of the truck

    // Vector to store the value-to-weight ratio for each pallet, along with the original index
    std::vector<std::pair<float, int>> valueToWeightRatio(n);

    // Step 1: Calculate value-to-weight ratio for each pallet
    for (int i = 0; i < n; ++i) {
        if (pallets[i].w != 0) {
            valueToWeightRatio[i] = { static_cast<float>(pallets[i].v) / pallets[i].w, i };
        } else {
            valueToWeightRatio[i] = { 0, i };  // Prevent division by zero (though this shouldn't happen with valid inputs)
        }
    }

    // Step 2: Sort pallets by value-to-weight ratio in descending order
    std::sort(valueToWeightRatio.begin(), valueToWeightRatio.end(), std::greater<>());

    int totalWeight = 0;
    int totalValue = 0;

    // Step 3: Select pallets greedily until the truck’s capacity is reached
    usedItems.assign(n, false);  // Initialize all usedItems to false

    for (const auto& ratio : valueToWeightRatio) {
        int idx = ratio.second;  // Index of the pallet in the original array
        if (totalWeight + pallets[idx].w <= maxWeight) {
            // If the pallet fits in the truck, select it
            usedItems[idx] = true;
            totalWeight += pallets[idx].w;
            totalValue += pallets[idx].v;
        }
    }

    // Return the total value of the selected pallets
    return totalValue;
}
