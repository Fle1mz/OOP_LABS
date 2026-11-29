#ifndef TAXI_H
#define TAXI_H
#include "ElectricCar.h"

class Taxi : public ElectricCar
{
protected:
    std::string plate;                 

public:
    Taxi(std::string car_brand, int battery_capacity, std::string car_plate);
    ~Taxi();
    int SetPlate(std::string car_plate);
    int Info();
    int Move();
};

#endif
