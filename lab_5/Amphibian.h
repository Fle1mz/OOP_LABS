#ifndef AMPHIBIAN_H
#define AMPHIBIAN_H
#include "Car.h"
#include "Boat.h"

class Amphibian : public Car, public Boat
{
public:
    Amphibian();
    ~Amphibian();
    int Info();
    int Move();
};

#endif
