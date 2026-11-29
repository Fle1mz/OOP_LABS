#ifndef AIRCRAFT_H
#define AIRCRAFT_H
#include "Vehicle.h"

class Aircraft : VIRT public Vehicle
{
protected:
    int wingspan;                      

public:
    Aircraft();
    ~Aircraft();
    int Info();
    int Move();
    int Land();
};

#endif
