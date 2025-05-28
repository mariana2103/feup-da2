#ifndef GENETIC_KNAPSACK_H
#define GENETIC_KNAPSACK_H
#include <vector>
#include "structs.h"

/*
 * @brief Computes the fitness of a solution for the knapsack problem.
 *
 * The fitness is the total value of the selected pallets if the total weight is within capacity.
 * Otherwise, it is 0.
 *
 * @param solution A vector of booleans representing the selected pallets.
 * @param pallets A vector of Pallet objects containing weight and value information.
 * @param maxWeight The maximum weight capacity of the truck.
 * @return int The fitness value of the solution.
 */
int fitness(const std::vector<bool>& solution, const std::vector<Pallet>& pallets, int maxWeight);

/*
 * @brief Generates an initial population of random solutions for the genetic algorithm.
 *
 * Each solution is a vector of booleans representing whether a pallet is selected or not.
 *
 * @param popSize The size of the population to generate.
 * @param n The number of pallets (solution vector size).
 * @return std::vector<std::vector<bool>> A vector of randomly generated solutions.
 */
std::vector<std::vector<bool>> generateInitialPopulation(int popSize, int n);

/*
 * @brief Solves the knapsack problem using a genetic algorithm.
 *
 * This function evolves a population of solutions over multiple generations, selecting the best individuals and applying mutations to explore the solution space.
 * The best solution found is returned.
 *
 * @param pallets A vector of Pallet objects representing the items to be selected.
 * @param truck A Truck object containing the maximum weight capacity and number of pallets.
 * @param generations The number of generations to evolve the population.
 * @param popSize The size of the population.
 * @return std::vector<std::vector<bool>> A vector containing the best solution found.
 */
std::vector<std::vector<bool>> geneticKnapsack(const std::vector<Pallet>& pallets, const Truck& truck, int generations =100, int popSize= 50);

/*
 * @complexity: O(generations * popSize * nº of pallets) time, O(generations * nª of pallets) space
 */

#endif // GENETIC_KNAPSACK_H
