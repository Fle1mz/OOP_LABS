#ifndef CAR_H
#define CAR_H
#include "Vehicle.h"

class Car : VIRT public Vehicle
{
public:
    Car();
    Car(std::string car_brand);        
    ~Car();
    int Info();
    int Move();
};

#endif
