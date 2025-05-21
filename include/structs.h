#ifndef STRUCTS_H
#define STRUCTS_H

/*
 * @brief Represents a pallet with its properties.
 *
 * This struct stores information about a pallet, including its index, weight, value, and whether it is currently being used in a solution.
 */
struct Pallet {
  int i; // index
  int w; // weight
  int v; // value
  bool used;
};

/*
 * @brief Represents a truck with its capacity and pallet constraints.
 *
 * This struct stores information about a truck, including its maximum weight capacity and the number of pallets it can carry.
 */
struct Truck {
  int c; // weight capacity
  int p; // number of pallets
};

#endif //STRUCTS_H
