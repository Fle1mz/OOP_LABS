#include <iostream>
#ifdef _WIN32
#include <windows.h>
#endif
#include "Vehicle.h"
#include "Car.h"
#include "Bicycle.h"
#include "Truck.h"
#include "ElectricCar.h"
#include "Taxi.h"
using namespace std;

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(65001);
#endif
    cout << "=== 1. Окремі класи, перевантаження ===" << endl;
    ElectricCar *ecar = new ElectricCar("Tesla", 75);
    int e = ecar->Info();
    cout << endl;
    e = ecar->Move();
    cout << endl;
    e = ecar->Charge();
    cout << endl;
    e = ecar->Charge(80);       
    cout << endl;
    e = ecar->Honk(3);          
    cout << endl;
    delete ecar;

    cout << "\n\n=== 2. Поліморфізм ===" << endl;
    Vehicle *garage[5];
    garage[0] = new Car();
    garage[1] = new Bicycle();
    garage[2] = new Truck(5000);
    garage[3] = new ElectricCar("Tesla", 75);
    garage[4] = new Taxi("Nissan Leaf", 40, "AA1234BB");

    for (int i = 0; i < 5; i++)
    {
        e = garage[i]->Info();  
        cout << endl << "  -> ";
        e = garage[i]->Move();
        cout << endl << endl;
    }

    cout << "=== 3. Знищення об'єктів ===";
    for (int i = 0; i < 5; i++)
    {
        delete garage[i];        
        cout << endl;
    }
    return 0;
}
