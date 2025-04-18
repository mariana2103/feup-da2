

unsigned int dynamicProgramming(unsigned int values[], unsigned int weights[], unsigned int n, unsigned int maxWeight, bool usedItems[]) {
    int maxValue[100][100];

    // step 1: initialize DP table (2D matrix)
    for (int k = 0; k <= maxWeight; k++) {
        if (k >= weights[0]) {
            maxValue[0][k] = values[0];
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
            if (k < weights[i]) {
                maxValue[i][k] = maxValue[i-1][k]; // i-item doesn't fit the knapsack,so we keep the previous value
            } else {
                if (values[i] + maxValue[i-1][k-weights[i]] > maxValue[i-1][k]) {
                    maxValue[i][k] = values[i] + maxValue[i-1][k-weights[i]]; // using i-item improves the solution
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
            remainingWeight -= weights[i];
        }
    }
    if (remainingWeight > 0) {
        usedItems[0] = true;
    }

    return maxValue[n-1][maxWeight];
}
