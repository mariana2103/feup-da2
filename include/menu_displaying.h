#ifndef MENU_UTILS_H
#define MENU_UTILS_H

#include <vector>
#include <iostream>
#include "structs.h"

/*
 * @brief Displays detailed information about the pallets and truck.
 *
 * This function prints the index, weight, and value of each pallet, followed by the truck's capacity and the number of pallets it can carry.
 *
 * @param pallets A vector of Pallet objects to display.
 * @param truck A Truck object containing capacity and pallet count.
 */
void displayInfo(const std::vector<Pallet>& pallets, const Truck& truck);

/*
 * @brief Displays the main menu for algorithm selection.
 *
 * This function prints the available knapsack-solving algorithms and options for the user to choose from.
 */
void displayMainMenu();

/*
 * @brief Displays the dataset selection menu.
 *
 * This function prints a menu prompting the user to select a dataset for the knapsack problem.
 */
void displayDatasetMenu();

/*
 * @brief Displays the results of the knapsack algorithm.
 *
 * This function prints a formatted table of selected pallets, including their index, weight, and value, followed by a summary of the total weight and value.
 *
 * @param pallets A vector of Pallet objects representing the selected items.
 * @param maxWeight The maximum weight capacity of the truck.
 */
void displayResult(const std::vector<Pallet>& pallets, int maxWeight);

/*
 * @brief Displays results from multiple algorithms for comparison.
 *
 * This function iterates over the results of multiple algorithms, sets the 'used' status of pallets accordingly, and displays the results for each algorithm.
 *
 * @param pallets A vector of Pallet objects to be displayed.
 * @param allUsedItems A vector of vectors, where each inner vector represents the selected pallets for an algorithm.
 * @param maxWeight The maximum weight capacity of the truck.
 * @param executionTimes The time that it takes to do each algorithm.
 * @param tooSlow Gives us the information if the algorithm took more than 5000 ms to compute the dataset.
 */
void displayMultipleResult( std::vector<Pallet>& pallets, const std::vector<std::vector<bool>>& allUsedItems, int maxWeight, const std::vector<double>& executionTimes);

#endif // MENU_UTILS_H
