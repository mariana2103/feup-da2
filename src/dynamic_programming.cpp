#include "../include/dynamic_programming.h"

void dynamicProgramming(std::vector<Pallet>& pallets, const Truck& truck){
    const int n = truck.p;
    const int maxWeight = truck.c;
    std::vector<std::vector<int>> maxValue(n, std::vector<int>(maxWeight + 1, 0));

    // Step 1: Initialize DP table
    for (int k = 0; k <= maxWeight; k++) {
        if (k >= pallets[0].w) {
            maxValue[0][k] = pallets[0].v;
        } else {
            maxValue[0][k] = 0;
        }
    }

    // Step 2: Fill DP table
    for (int i = 1; i < n; i++) {
        for (int k = 0; k <= maxWeight; k++) {
            if (k < pallets[i].w) {
                maxValue[i][k] = maxValue[i - 1][k];
            } else {
                maxValue[i][k] = std::max(maxValue[i - 1][k],
                                          pallets[i].v + maxValue[i - 1][k - pallets[i].w]);
            }
        }
    }

    // Step 3: Backtrack and set `pallets[i].used`
    for (auto& p : pallets) p.used = false;  // Reset all used flags

    int remainingWeight = maxWeight;
    for (int i = n - 1; i >= 0; i--) {
        if (remainingWeight == 0) break;

        if (i > 0 && maxValue[i][remainingWeight] != maxValue[i - 1][remainingWeight]) {
            pallets[i].used = true;
            remainingWeight -= pallets[i].w;
        } else if (i == 0 && maxValue[i][remainingWeight] > 0) {
            pallets[i].used = true;
        }
    }
}
