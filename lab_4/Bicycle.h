#ifndef BICYCLE_H
#define BICYCLE_H
#include "Vehicle.h"

class Bicycle : public Vehicle
{
public:
    Bicycle();
    ~Bicycle();
    int Info();
    int Move();
    int Ring();
};

#endif
