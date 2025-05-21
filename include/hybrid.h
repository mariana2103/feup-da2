#ifndef HYBRID_H
#define HYBRID_H

#include <vector>
#include "structs.h"

/*
 * @brief Solves the knapsack problem using a hybrid approach combining generic algorithm and ILP.
 *
 * This function first generates candidate solutions using a generic algorithm, the refines each candidate using Integer Linear Programming (ILP).
 * The best solution (maximizing value without exceeding weight capacity) is selected and applied to the pallets.
 *
 * @param pallets A vector of Pallet objects representing the items to be selected.
 * @param truck A Truck object containing the maximum weight capacity and number of pallets.
 */
void hybridKnapsack(std::vector<Pallet>& pallets, Truck& truck);

#endif // HYBRID_H
