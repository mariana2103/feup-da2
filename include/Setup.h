#ifndef SETUP_H
#define SETUP_H

#include <iostream>
#include "Structs.h"

std::ifstream openFile(const std::string& filename);
int setPallets(const std::string& filename, Pallet pallets[]);
void setTruck(const std::string& filename, Truck & truck);

#endif //SETUP_H
