#include <vector>
#include <algorithm>
#include <random>
#include <iostream>
#include "../include/genetic_knapsack.h"

// Assuming Pallet and Truck defined as before

// Fitness function for GA: returns value if weight <= capacity, else 0
int fitness(const std::vector<bool>& solution, const std::vector<Pallet>& pallets, int maxWeight) {
    int totalValue = 0, totalWeight = 0;
    for (size_t i = 0; i < pallets.size(); i++) {
        if (solution[i]) {
            totalWeight += pallets[i].w;
            totalValue += pallets[i].v;
        }
    }
    return (totalWeight <= maxWeight) ? totalValue : 0;
}

// Generate random initial population
std::vector<std::vector<bool>> generateInitialPopulation(int popSize, int n) {
    std::vector<std::vector<bool>> population(popSize, std::vector<bool>(n));
    std::random_device rd;
    std::mt19937 gen(rd());
    std::bernoulli_distribution d(0.5);
    for (auto& sol : population) {
        for (int i = 0; i < n; i++) {
            sol[i] = d(gen);
        }
    }
    return population;
}

// Selection, Crossover, Mutation functions (simplified)...

// The geneticAlgorithm function returns best solutions found by GA
std::vector<std::vector<bool>> geneticKnapsack(const std::vector<Pallet>& pallets, const Truck& truck, int generations, int popSize) {
    int n = truck.p;
    int maxWeight = truck.c;

    auto population = generateInitialPopulation(popSize, n);

    // Simplified: only keep track of best solution
    std::vector<bool> bestSolution(n);
    int bestFitness = 0;

    for (int gen = 0; gen < generations; gen++) {
        // Evaluate fitness for all solutions
        std::vector<std::pair<int,int>> fitnesses; // {fitness, index}
        for (int i = 0; i < popSize; i++) {
            int fit = fitness(population[i], pallets, maxWeight);
            fitnesses.push_back({fit, i});
            if (fit > bestFitness) {
                bestFitness = fit;
                bestSolution = population[i];
            }
        }

        // Sort by fitness descending
        std::sort(fitnesses.begin(), fitnesses.end(), std::greater<>());

        // TODO: Selection, crossover, mutation to create new population
        // For brevity, reuse best solutions with some mutation for next generation
        // (You can expand this part as needed)
    }

    // Return top few solutions for ILP refinement
    return {bestSolution};
}
