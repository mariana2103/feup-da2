#include <iostream>
#include "../include/greedy_approach.h"
#include <vector>
#include <algorithm>


void greedyApproach(std::vector<Pallet>& pallets, Truck& truck) {
    int n = truck.p;
    int maxWeight = truck.c;

    // Vector to store the value-to-weight ratio for each pallet, along with the original index
    std::vector<std::pair<float, int>> valueToWeightRatio(n);

    // Step 1: Calculate value-to-weight ratio for each pallet
    for (int i = 0; i < n; ++i) {
        if (pallets[i].w != 0) {
            valueToWeightRatio[i] = { static_cast<float>(pallets[i].v) / pallets[i].w, i };
        } else {
            valueToWeightRatio[i] = { 0, i };
        }
        pallets[i].used = false;
    }

    // Step 2: Sort pallets by value-to-weight ratio in descending order
    std::sort(valueToWeightRatio.begin(), valueToWeightRatio.end(), std::greater<>());

    int totalWeight = 0;

    // Step 3: Select pallets greedily until the truck’s capacity is reached
    for (const auto& ratio : valueToWeightRatio) {
        int idx = ratio.second;  // Index of the pallet in the original array
        if (totalWeight + pallets[idx].w <= maxWeight) {
            pallets[idx].used = true;
            totalWeight += pallets[idx].w;
        }
    }
}
