#ifndef MENU_UTILS_H
#define MENU_UTILS_H

#include <vector>
#include <iostream>
#include "structs.h"

void displayInfo(const std::vector<Pallet>& pallets, const Truck& truck);
void displayMainMenu();
void displayDatasetMenu();
void displayResult(const std::vector<Pallet>& pallets, int maxWeight);
void displayMultipleResult( std::vector<Pallet>& pallets, const std::vector<std::vector<bool>>& allUsedItems, int maxWeight);

#endif // MENU_UTILS_H
