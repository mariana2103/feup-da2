#ifndef ILP_H
#define ILP_H

#include <vector>
#include "../include/Structs.h"


// Função para executar o algoritmo ILP ou alternativa
int ilp(std::vector<Pallet>& pallets, Truck& truck, std::vector<bool>& solution);

#endif // ILP_H
