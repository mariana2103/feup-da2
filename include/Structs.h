
#ifndef PALLET_H
#define PALLET_H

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

#endif //PALLET_H
