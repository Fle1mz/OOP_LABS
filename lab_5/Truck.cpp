#include "Truck.h"
#include <iostream>

Truck::Truck(int truck_capacity)
{
    std::cout << "Створено Truck\n";
    int e = SetBrand("MAN");
    e = SetWheels(6);
    e = SetEngine("дизельний");
    e = SetCapacity(truck_capacity);
}

Truck::~Truck()
{
    std::cout << "Знищено Truck\n";
}

int Truck::SetCapacity(int truck_capacity)
{
    capacity = truck_capacity;
    return 1;
}

int Truck::Info()
{
    std::cout << "Вантажівка. ";
    Vehicle::Info();
    std::cout << " Вантажопідйомність: " << capacity << " кг.";
    return 1;
}

int Truck::Move()
{
    std::cout << "Вантажівка повільно везе вантаж.";
    return 1;
}
