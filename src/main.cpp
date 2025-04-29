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
    
    while (!validIntSubmission) {
        if (submissionChoice >= 1 && submissionChoice <= 4) {
            validIntSubmission = true;
            int algorithmChoice = submissionChoice;

            switch (algorithmChoice) {
                case 1:
                    bruteForce(pallets, truck);
                    break;
                case 2:
                    dynamicProgramming(pallets, truck.c, solution);
                    break;
                case 3:
                    greedyApproach(pallets, truck);
                    break;
                case 4:
                    ilp(pallets, truck);
                    break;
            }

            return 0;
        } else if (submissionChoice == 5) {
            validIntSubmission = true;
            std::cout << "Exiting program.\n";
            return 0;
        }

        submissionChoice = getValidInt("Invalid choice. Enter your choice: ");
    }

    return 0;
}
