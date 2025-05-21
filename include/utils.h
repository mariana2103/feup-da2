#ifndef UTILS_H
#define UTILS_H

#include <vector>
#include "structs.h"

/*
 * @brief Prompts the user for an integer input and validates it.
 *
 * This function displays a prompt to the user and repeatedly asks for input until a valid integer is provided.
 * It handles invalid input by clearing the error state and ignoring the rest of the line.
 *
 * @param prompt The message displayed to the user asking for input
 * @return int The valid integer entered by the user.
 */
int getValidInt(const std::string& prompt);

/*
 * @brief Extracts the solution (usage status) from a vector of pallets.
 *
 * This function iterates over the provided pallets and collects their usage status ('used' field) into a vector of booleans.
 * After extraction, it resets the 'used' status of all pallets to false.
 *
 * @param pallets A vector of Pallet objects to extract the solution from.
 * @return std::vector<bool> A vector of booleans representing the usage status of each pallet.
 */
std::vector<bool> extractSolutionFromPallets(std::vector<Pallet>& pallets);

#endif // UTILS_H
