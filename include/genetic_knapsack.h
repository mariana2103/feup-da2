#ifndef GENETIC_KNAPSACK_H
#define GENETIC_KNAPSACK_H
#include <vector>
#include "structs.h"

// Runs the genetic algorithm and returns a vector of candidate solutions (boolean vectors)
std::vector<std::vector<bool>> geneticKnapsack(const std::vector<Pallet>& pallets, const Truck& truck, int generations = 100, int popSize = 50);


#endif // GENETIC_KNAPSACK_H
