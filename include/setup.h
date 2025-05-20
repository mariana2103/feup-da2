#ifndef SETUP_H
#define SETUP_H

#include <string>
#include <vector>
#include "structs.h"

std::string getPalletFileName(int number);
std::string getTruckFileName(int number);
void setPallets(const std::string& filename, std::vector<Pallet>& pallets);
void setTruck(const std::string& filename, Truck& truck);
void setUp(int identifier, std::vector<Pallet>& pallets, Truck& truck);

#endif // SETUP_H
