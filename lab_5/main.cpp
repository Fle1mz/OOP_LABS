#include <iostream>
#ifdef _WIN32
#include <windows.h>
#endif
#include "Taxi.h"
#include "Amphibian.h"
#include "Transformer.h"
using namespace std;

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(65001);
#endif
    cout << "=== 1. Звичайний ланцюжок: Taxi ===" << endl;
    {
        Taxi taxi("Nissan Leaf", 40, "AA1234BB");
        cout << "--- об'єкт створено ---" << endl;
        int e = taxi.Info();
        cout << endl << "--- кінець блоку ---" << endl;
    }

    cout << endl << "=== 2. Ромб: Amphibian (Car + Boat) ===" << endl;
    {
        Amphibian amph;
        cout << "--- об'єкт створено ---" << endl;
        int e = amph.Info();
        cout << endl;
        e = amph.Move();
        cout << endl << "--- кінець блоку ---" << endl;
    }

    cout << endl << "=== 3. Три батьки: Transformer ===" << endl;
    {
        Transformer tr;
        cout << "--- об'єкт створено ---" << endl;
        int e = tr.Info();
        cout << endl;
        e = tr.Move();
        cout << endl << "--- кінець блоку ---" << endl;
    }

    cout << endl << "=== 4. Поліморфізм через вказівники ===" << endl;
    Car *c = new Amphibian();
    int e = c->Move();
    cout << endl;
    delete c;
    Boat *b = new Amphibian();
    e = b->Move();
    cout << endl;
    delete b;
    return 0;
}
