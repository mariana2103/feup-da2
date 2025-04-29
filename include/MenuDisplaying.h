#ifndef MENU_UTILS_H
#define MENU_UTILS_H

#include <vector>
#include <iostream>
#include "Structs.h"

void displayInfo(const std::vector<Pallet>& pallets, const Truck& truck);
void displayMainMenu();
void displayDatasetMenu();
void displayResult(const std::vector<Pallet>& pallets, const std::vector<bool>& usedItems, int maxWeight);

#endif // MENU_UTILS_H
