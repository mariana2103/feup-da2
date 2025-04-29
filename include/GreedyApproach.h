#ifndef GREEDY_APPROXIMATION_H
#define GREEDY_APPROXIMATION_H

#include <vector>
#include "../include/Structs.h"
// Função para executar o algoritmo de Aproximação Gulosa
int greedyApproach(std::vector<Pallet>& pallets, Truck& truck, std::vector<bool>& solution);

#endif // GREEDY_APPROXIMATION_H
