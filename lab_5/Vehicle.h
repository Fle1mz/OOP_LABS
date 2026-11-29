#ifndef VEHICLE_H
#define VEHICLE_H
#include <string>

#ifdef NO_VIRTUAL
#define VIRT
#else
#define VIRT virtual
#endif

// Базовий клас ієрархії
class Vehicle
{
private:
    std::string brand;
    int wheels;
    std::string engine;

public:
    Vehicle();
    virtual ~Vehicle();

    int SetBrand(std::string vehicle_brand);
    int SetWheels(int number_of_wheels);
    int SetEngine(std::string engine_type);

    virtual int Info();          
    virtual int Move();          

    int Honk();                  
    int Honk(int times);
};

#endif
