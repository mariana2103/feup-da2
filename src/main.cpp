#include <iostream>
#include "../include/structs.h"
#include "../include/setup.h"
#include "../include/dynamic_programming.h"
#include "../include/brute_force.h"
#include "../include/greedy_approach.h"
#include "../include/genetic_knapsack.h"
#include "../include/hybrid.h"
#include "../include/menu_displaying.h"
#include "../include/utils.h"


int main() {
    std::vector<Pallet> pallets;
    Truck truck{};

    displayDatasetMenu();

    const int dataSetChoice = getValidInt("Enter your dataset identifier: ");
    setUp(dataSetChoice, pallets, truck);


    displayMainMenu();
    int submissionChoice = getValidInt("Enter your choice: ");

    while (true) {
        if (submissionChoice >= 1 && submissionChoice <= 5) {
            if (submissionChoice == 5) {
                std::vector<std::vector<bool>> allSolutions(4, std::vector<bool>(pallets.size(), false));

                // Brute Force
                bruteForce(pallets, truck);
                allSolutions[0] = extractSolutionFromPallets(pallets);

                // Dynamic Programming
                dynamicProgramming(pallets, truck);
                allSolutions[1] = extractSolutionFromPallets(pallets);

                // Greedy
                greedyApproach(pallets, truck);
                allSolutions[2] = extractSolutionFromPallets(pallets);

                // Genetic
                geneticKnapsack(pallets, truck);
                allSolutions[3] = extractSolutionFromPallets(pallets);

                displayMultipleResult(pallets, allSolutions, truck.c);
            }
            else {
                switch (submissionChoice) {
                    case 1:
                        bruteForce(pallets, truck);
                    break;
                    case 2:
                        dynamicProgramming(pallets, truck);
                    break;
                    case 3:
                        greedyApproach(pallets, truck);
                    break;
                    case 4:
                        hybridKnapsack(pallets, truck);
                    break;
                }
                displayResult(pallets, truck.c);
            }
            return 0;
        }

        if (submissionChoice == 6) {
            std::cout << "Exiting program.\n";
            return 0;
        }

        submissionChoice = getValidInt("Invalid choice. Enter your choice: ");
    }
}
