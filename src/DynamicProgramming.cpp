#include "../include/Structs.h"

unsigned int dynamicProgramming(Pallet pallets[], int n, int maxWeight, bool usedItems[]) {
    int maxValue[100][100];

    // step 1: initialize DP table (2D matrix)
    for (int k = 0; k <= maxWeight; k++) {
        if (k >= pallets[0].w) {
            maxValue[0][k] = pallets[0].v;
        } else {
            maxValue[0][k] = 0;
        }
    }
    for (int i = 0; i < n; i++) {
        maxValue[i][0] = 0;
    }

    // step 2: compute DP table using 'maxValue' funtion of a
    for (int i = 1; i < n; i++) {
        for (int k = 1; k <= maxWeight; k++) {
            if (k < pallets[i].w) {
                maxValue[i][k] = maxValue[i-1][k]; // i-item doesn't fit the knapsack,so we keep the previous value
            } else {
                if (pallets[i].v + maxValue[i-1][k-(pallets[i].w)] > maxValue[i-1][k]) {
                    maxValue[i][k] = pallets[i].v + maxValue[i-1][k-pallets[i].w]; // using i-item improves the solution
                } else {
                    maxValue[i][k] = maxValue[i-1][k]; // using i-item doesn't improve the solution
                }
            }
        }
    }

    // step 3: build the solution
    for (int i = 0; i < n; i++) {
        usedItems[i] = false;
    }
    int remainingWeight = maxWeight;
    for (int i = n-1; i > 0; i--) {
        if (remainingWeight == 0) break;
        if (maxValue[i][remainingWeight] != maxValue[i-1][remainingWeight]) {
            usedItems[i] = true;
            remainingWeight -= pallets[i].w;
        }
    }
    if (remainingWeight > 0) {
        usedItems[0] = true;
    }

    return maxValue[n-1][maxWeight];
}
