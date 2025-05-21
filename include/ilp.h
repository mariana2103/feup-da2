#ifndef ILP_H
#define ILP_H

#include <vector>
#include "structs.h"

/*
 * @brief Solves the knapsack problem using Integer Linear Programming (ILP).
 *
 * This function formulates the knapsack problem as an ILP problem, maximizes the total value while respecting the weight constraint, and returns the refined solution.
 * If the ILP solver fails to find an optimal solution, it falls back to the provided greedy algorithm solution.
 *
 * @param pallets A vector of Pallet objects representing the items to be selected.
 * @param truck A Truck object containing the maximum weight capacity and number of pallets.
 * @param gaSolution A vector of booleans representing the fallback solution from the greedy algorithm.
 * @return std::vector<bool> A vector of booleans indicating which pallets are selected in the refined solution.
 *
 * @complexity NP-hard time (falls back to O(n log n) if no solution found), O(nW) + O(n) space
 */
std::vector<bool> ilp(const std::vector<Pallet>& pallets, const Truck& truck, const std::vector<bool>& gaSolution);

#endif //ILP_H
