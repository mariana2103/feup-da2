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
#include <chrono>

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
                std::vector<double> executionTimes(4, 0.0);

                // Brute Force
                auto start = std::chrono::high_resolution_clock::now();
                bruteForce(pallets, truck);
                auto end = std::chrono::high_resolution_clock::now();
                auto duration = std::chrono::duration<double, std::milli>(end - start);
                executionTimes[0] = duration.count();
                allSolutions[0] = extractSolutionFromPallets(pallets);

                // Dynamic Programming
                start = std::chrono::high_resolution_clock::now();
                dynamicProgramming(pallets, truck);
                end = std::chrono::high_resolution_clock::now();
                duration = std::chrono::duration<double, std::milli>(end - start);
                executionTimes[1] = duration.count();
                allSolutions[1] = extractSolutionFromPallets(pallets);

                // Greedy
                start = std::chrono::high_resolution_clock::now();
                greedyApproach(pallets, truck);
                end = std::chrono::high_resolution_clock::now();
                duration = std::chrono::duration<double, std::milli>(end - start);
                executionTimes[2] = duration.count();
                allSolutions[2] = extractSolutionFromPallets(pallets);

                // Genetic
                start = std::chrono::high_resolution_clock::now();
                geneticKnapsack(pallets, truck);
                end = std::chrono::high_resolution_clock::now();
                duration = std::chrono::duration<double, std::milli>(end - start);
                executionTimes[3] = duration.count();
                allSolutions[3] = extractSolutionFromPallets(pallets);

                displayMultipleResult(pallets, allSolutions, truck.c, executionTimes);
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
