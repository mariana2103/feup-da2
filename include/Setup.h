#ifndef FILEHANDLING_H
#define FILEHANDLING_H

#include <string>
#include <vector>
#include "Structs.h"

std::string getPalletFileName(int number);
std::string getTruckFileName(int number);
int setPallets(const std::string& filename, std::vector<Pallet>& pallets);
void setTruck(const std::string& filename, Truck& truck);
int setUp(int identifier, std::vector<Pallet>& pallets, Truck& truck);

#endif 
