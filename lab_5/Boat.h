#ifndef BOAT_H
#define BOAT_H
#include "Vehicle.h"

class Boat : VIRT public Vehicle
{
protected:
    int hull_length;                  

public:
    Boat();
    ~Boat();
    int Info();
    int Move();
    int Anchor();
};

#endif
