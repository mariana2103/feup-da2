#ifndef ILP_H
#define ILP_H

#include <vector>
#include "structs.h"
// Refines a given GA solution using ILP solver, returns improved boolean solution vector
std::vector<bool> ilp(const std::vector<Pallet>& pallets, const Truck& truck, const std::vector<bool>& gaSolution);

#endif //ILP_H
