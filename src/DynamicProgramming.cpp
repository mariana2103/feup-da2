#include "../include/Structs.h"
#include <vector>
#include <algorithm>  // For std::max

// Fixing the signature for dynamicProgramming and using the correct types
unsigned int dynamicProgramming(const std::vector<Pallet>& pallets, int maxWeight, std::vector<bool>& usedItems) {
    int n = pallets.size();
    std::vector<std::vector<int>> maxValue(n, std::vector<int>(maxWeight + 1, 0));

    // Step 1: Initialize DP table (2D matrix)
    for (int k = 0; k <= maxWeight; k++) {
        if (k >= pallets[0].w) {
            maxValue[0][k] = pallets[0].v;
        } else {
            maxValue[0][k] = 0;
        }
    }

    // Step 2: Compute DP table
    for (int i = 1; i < n; i++) {
        for (int k = 0; k <= maxWeight; k++) {
            if (k < pallets[i].w) {
                maxValue[i][k] = maxValue[i - 1][k];  // If the current item can't be included, inherit the previous value
            } else {
                // Take the maximum of excluding or including the current item
                maxValue[i][k] = std::max(maxValue[i - 1][k], 
                                           pallets[i].v + maxValue[i - 1][k - pallets[i].w]);
            }
        }
    }

    // Step 3: Build the solution (track the used items)
    usedItems.assign(n, false);  // Initialize all usedItems to false
    int remainingWeight = maxWeight;

    // Backtrack through the maxValue table to find which items were used
    for (int i = n - 1; i >= 0; i--) {
        if (remainingWeight == 0) break;
        if (i > 0 && maxValue[i][remainingWeight] != maxValue[i - 1][remainingWeight]) {
            usedItems[i] = true;
            remainingWeight -= pallets[i].w;
        } else if (i == 0 && maxValue[i][remainingWeight] > 0) {
            usedItems[i] = true;
        }
    }

    // Return the maximum value achievable
    return maxValue[n - 1][maxWeight];
}
