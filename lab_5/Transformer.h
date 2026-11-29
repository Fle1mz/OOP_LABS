#ifndef TRANSFORMER_H
#define TRANSFORMER_H
#include "Car.h"
#include "Boat.h"
#include "Aircraft.h"

class Transformer : public Car, public Boat, public Aircraft
{
public:
    Transformer();
    ~Transformer();
    int Info();
    int Move();
};

#endif
