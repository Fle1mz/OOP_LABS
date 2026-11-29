#ifndef ELECTRICCAR_H
#define ELECTRICCAR_H
#include "Car.h"

class ElectricCar : public Car
{
protected:
    int battery;                      

public:
    ElectricCar(std::string car_brand, int battery_capacity);
    ~ElectricCar();
    int SetBattery(int battery_capacity);
    int Info();
    int Move();
    int Charge();                      
    int Charge(int percent);
};

#endif
