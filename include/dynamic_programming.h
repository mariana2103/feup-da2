#ifndef DYNAMIC_PROGRAMMING_H
#define DYNAMIC_PROGRAMMING_H

#include <vector>
#include "structs.h"

/*
 * @brief Solves the knapsack problem using dynamic programming.
 *
 * This function constructs a DP table to store intermediate results and then backtracks to determine the optimal subset of pallets that maximizes the total value without exceeding the truck's weight capacity.
 * The selected pallets are marked ad 'used'.
 *
 * @param pallets A vector of Pallet objects representing the items to be selected.
 * @param truck A Truck object containing the maximum weight capacity and number of pallets.
 *
 * @complexity O(nW) time, O(nW) space
 */
void dynamicProgramming(std::vector<Pallet>& pallets, const Truck& truck);

#endif // DYNAMIC_PROGRAMMING_H
