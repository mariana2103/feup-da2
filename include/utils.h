#ifndef UTILS_H
#define UTILS_H

#include <vector>
#include "structs.h"

int getValidInt(const std::string& prompt);
std::vector<bool> extractSolutionFromPallets(std::vector<Pallet>& pallets);

#endif // UTILS_H
