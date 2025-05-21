#ifndef GREEDY_APPROACH_H
#define GREEDY_APPROACH_H

#include <vector>
#include "structs.h"

/*
 * @brief Solves the knapsack problem using a greedy approach based on value-to-weight ratio.
 *
 * This function selects pallets by prioritizing those with the highest value-to-weight ratio, ensuring the total weight does not exceed the truck's capacity.
 * The selected pallets are marked as 'used' in the original vector.
 *
 * @param pallets A vector of Pallet objects representing the items to be selected.
 * @param truck A Truck object containing the maximum weight capacity and number of pallets.
 *
 * @complexity O(n log n) time, O(n) space
 */
void greedyApproach(std::vector<Pallet>& pallets, Truck& truck);

#endif // GREEDY_APPROACH_H
