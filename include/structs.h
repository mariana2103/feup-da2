
#ifndef STRUCTS_H
#define STRUCTS_H

struct Pallet {
  int i; // index
  int w; // weight
  int v; // value
  bool used;
};

struct Truck {
  int c; // weight capacity
  int p; // number of pallets
};

#endif //STRUCTS_H
