#ifndef SETUP_H
#define SETUP_H

#include <string>
#include <vector>
#include "structs.h"

/*
 * @brief Constructs a filename with a given prefix and number.
 *
 * This function generates a filename in the format 'prefix_XX.csv', where 'XX' is the zero-padded number.
 * The file is assumed to be located in the '../data/' directory.
 *
 * @param prefix The prefix for the filename (e.g., "Pallets" or "TruckAndPallets").
 * @param number The numeric identifier for the file (0-99).
 * @return std::string The constructed filename, or an empty string if the number is invalid.
 */
std::string makeFileName(const std::string& prefix, int number);

/*
 * @brief Generates the filename for a pallet dataset.
 *
 * This function uses 'makeFileName' to construct a filename for a pallet dataset with the given number.
 *
 * @param number The numeric identifier for the pallet dataset (0-99).
 * @return std::string The constructed filename.
 */
std::string getPalletFileName(int number);

/*
 * @brief Generates the filename for a truck dataset.
 *
 * This function uses 'makeFileName' to construct a filename for a truck dataset with the given number.
 *
 * @param number The numeric identifier for the truck dataset (0-99).
 * @return std::string The constructed filename.
 */
std::string getTruckFileName(int number);

/*
 * @brief Opens a file for reading.
 *
 * This function attempts to open the specified file and prints an error message if the file cannot be opened.
 *
 * @param filename The name of the file to open.
 * @return std::ifstream An input file stream for the specified file.
 */
std::ifstream openFile(const std::string& filename);

/*
 * @brief Reads pallet data from a fie and populates a vector of pallets.
 *
 * This function reads a CSV file, skips the header line, and parses each subsequent line into a Pallet object, which is added to the provided vector.
 *
 * @param filename The name of the file containing pallet data.
 * @param pallets A reference to a vector of Pallet objects to populate.
 */
void setPallets(const std::string& filename, std::vector<Pallet>& pallets);

/*
 * @brief Reads truck data from a file and populates a Truck object.
 *
 * This function reads a CSV file, skips the header line, and parses the truck's capacity and pallet count into the provided Truck object.
 *
 * @param filename The name of the file containing truck data.
 * @param truck A reference to a Truck object to populate.
 */
void setTruck(const std::string& filename, Truck& truck);

/*
 * @brief Initializes the pallets and truck using the specified dataset identifier.
 *
 * This function uses 'setTruck' and 'setPallets' to load data from files corresponding to the given identifier.
 *
 * @param identifier The numeric identifier for the dataset (0-99).
 * @param pallets A reference to a vector of Pallet objects to populate.
 * @param truck A reference to a Truck object to populate.
 */
void setUp(int identifier, std::vector<Pallet>& pallets, Truck& truck);

#endif // SETUP_H
