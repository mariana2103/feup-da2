#ifndef DYNAMIC_PROGRAMMING_H
#define DYNAMIC_PROGRAMMING_H

#include "../include/Structs.h"

unsigned int dynamicProgramming(const std::vector<Pallet>& pallets,int maxWeight, std::vector<bool>& usedItems);

#endif // DYNAMIC_PROGRAMMING_H
