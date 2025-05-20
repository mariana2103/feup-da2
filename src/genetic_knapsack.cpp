#include <vector>
#include <algorithm>
#include <random>
#include <iostream>
#include "../include/genetic_knapsack.h"


// Fitness function: total value if within capacity, else 0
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

// Generate initial population with random solutions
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

// Genetic Algorithm for Knapsack Problem
std::vector<std::vector<bool>> geneticKnapsack(const std::vector<Pallet>& pallets, const Truck& truck, int generations, int popSize) {
    int n = truck.p;
    int maxWeight = truck.c;

    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_real_distribution<> mutationChance(0.0, 1.0);

    auto population = generateInitialPopulation(popSize, n);
    std::vector<bool> bestSolution(n);
    int bestFitness = 0;

    for (int genNum = 0; genNum < generations; genNum++) {
        // Evaluate fitness of each individual
        std::vector<std::pair<int, int>> fitnesses;  // {fitness, index}
        for (int i = 0; i < popSize; i++) {
            int fit = fitness(population[i], pallets, maxWeight);
            fitnesses.push_back({fit, i});
            if (fit > bestFitness) {
                bestFitness = fit;
                bestSolution = population[i];
            }
        }

        // Sort fitnesses descending
        std::sort(fitnesses.begin(), fitnesses.end(), [](auto& a, auto& b) {
            return a.first > b.first;
        });

        // New population using selection + mutation
        std::vector<std::vector<bool>> newPopulation;
        for (int i = 0; i < popSize; i++) {
            const std::vector<bool>& parent = population[fitnesses[i % (popSize / 2)].second]; // Top 50%
            std::vector<bool> child = parent;

            // Mutation (5% chance per bit)
            for (int j = 0; j < n; j++) {
                if (mutationChance(gen) < 0.05) {
                    child[j] = !child[j];
                }
            }

            newPopulation.push_back(child);
        }

        population = std::move(newPopulation);
    }

    // Return best solution found wrapped in a vector
    return {bestSolution};
}
