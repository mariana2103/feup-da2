#include <iostream>
#include "../include/Setup.h"

int main() {
    Pallet pallets[100];
    Truck truck;

    int palletCount = setPallets("../data/Pallets_01.csv", pallets);
    setTruck("../data/TruckAndPallets_01.csv", truck);

    for (int i = 0; i < palletCount; i++) {
        std::cout << "Index: " << pallets[i].i << std::endl;
        std::cout << "Weight: " << pallets[i].w << std::endl;
        std::cout << "Value: " << pallets[i].v << std::endl;
        std::cout << " " << std::endl;
    }

    std::cout << "Capacity: " << truck.c << std::endl;
    std::cout << "Pallets: " << truck.p << std::endl;

    return 0;
}