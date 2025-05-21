#ifndef BRUTE_FORCE_H
#define BRUTE_FORCE_H

#include <vector>
#include "structs.h"

/*
 * @brief Solves the knapsack problem using a brute-force approach.
 *
 * This function evaluates all possible subsets of pallets to find the combination that maximizes the total value without exceeding the truck's weight capacity.
 * The selected pallets are market as 'used' in the original vector.
 *
 * @param pallets A vector of Pallet objects representing the items to be selected.
 * @param truck A Truck object containing the maximum weight capacity and number of pallets.
 *
 * @complexity O(n²) time, O(n) space
 */
void bruteForce(std::vector<Pallet>& pallets, const Truck& truck);

#endif // BRUTE_FORCE_H
