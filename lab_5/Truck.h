#ifndef TRUCK_H
#define TRUCK_H
#include "Vehicle.h"

class Truck : public Vehicle
{
protected:
    int capacity;                      

public:
    Truck(int truck_capacity);
    ~Truck();
    int SetCapacity(int truck_capacity);
    int Info();
    int Move();
};

#endif
