#include <iostream>
#include "../include/Structs.h"
#include "../include/Setup.h"
#include "../include/DynamicProgramming.h"
#include "../include/BruteForce.h"
#include "../include/GreedyApproach.h"
#include "../include/ILP.h"
#include "../include/MenuDisplaying.h"
#include "../include/UserInput.h"
int main() {
    std::vector<Pallet> pallets;
    Truck truck;
    std::vector<bool> solution; // List to store the selected pallets

    // Exibe o menu de escolha de dataset
    displayDatasetMenu();
    int palletChoice = getValidInt("Enter your dataset identifier: ");

    // Carrega pallets e caminhão
    int palletCount = setUp(palletChoice, pallets, truck);

    // Exibe as informações dos pallets e caminhão
    displayInfo(pallets, truck);

    // Exibe o menu principal para escolher o algoritmo
    displayMainMenu();
    bool validIntSubmission = false;
    int submissionChoice = getValidInt("Enter your choice: ");
    int maxWeight;

    // Initialize solution to be false for all pallets
    solution.assign(pallets.size(), false);

    while (!validIntSubmission) {
        if (submissionChoice >= 1 && submissionChoice <= 4) {
            validIntSubmission = true;

            switch (submissionChoice) {
                case 1:
                    maxWeight = bruteForce(pallets, truck, solution); // Brute force will populate the solution
                    displayResult(pallets, solution, truck.c); // Display selected pallets based on solution
                    break;
                case 2:
                    maxWeight = dynamicProgramming(pallets, truck.c, solution); // DP will populate the solution
                    displayResult(pallets, solution, truck.c); // Display selected pallets based on solution
                    break;
                case 3:
                    maxWeight = greedyApproach(pallets, truck, solution); // Greedy approach will populate the solution
                    displayResult(pallets, solution, truck.c); // Display selected pallets based on solution
                    break;
                case 4:
                    maxWeight = ilp(pallets, truck, solution); // ILP will populate the solution
                    displayResult(pallets, solution, truck.c); // Display selected pallets based on solution
                    break;
            }

            return 0;
        }

        if (submissionChoice == 5) {
            std::cout << "Exiting program.\n";
            return 0;
        }

        submissionChoice = getValidInt("Invalid choice. Enter your choice: ");
    }

    return 0;
}
