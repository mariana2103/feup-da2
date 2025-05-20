#include <iostream>
#include "../include/hybrid.h"
#include "../include/genetic_knapsack.h"
#include "../include/ilp.h"
#include <vector>
#include <algorithm>


void hybridKnapsack(std::vector<Pallet>& pallets, Truck& truck){
    // Run GA to get candidate solutions
    auto candidates = geneticKnapsack(pallets, truck);

    // Refine each candidate with ILP
    std::vector<bool> bestSolution;
    int bestValue = 0;

    for (auto& candidate : candidates) {
        auto refined = ilp(pallets, truck, candidate);

        int val = 0, weight = 0;
        for (int i = 0; i < pallets.size(); i++) {
            if (refined[i]) {
                val += pallets[i].v;
                weight += pallets[i].w;
            }
        }

        if (weight <= truck.c && val > bestValue) {
            bestValue = val;
            bestSolution = refined;
        }
    }

    // Update pallets with best solution found
    for (int i = 0; i < pallets.size(); i++) {
        pallets[i].used = bestSolution[i];
    }
}
