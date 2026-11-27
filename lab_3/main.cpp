#include <iostream>
#include <iomanip>
#ifdef _WIN32
#include <windows.h>
#endif
#include "Dyhotomia_class.h"
#include "Newton_class.h"
using namespace std;

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(65001);          
#endif
    double a, b, eps, x;
    cout << "Введіть a, b, eps: ";
    cin >> a >> b >> eps;

    Dyhotomia_class *dyh = new Dyhotomia_class();
    dyh->setVolumes(a, b);
    dyh->setTolerance(eps);
    int err = dyh->count(x);
    if (err == 0)
        cout << setprecision(8) << "Дихотомія: x = " << x
            << ", ітерацій: " << dyh->getIterations() << endl;
    else
        cout << "Дихотомія: на проміжку немає розв'язку" << endl;
    delete dyh;

    Newton_class *nwt = new Newton_class();
    nwt->setInitial((a + b) / 2);
    nwt->setTolerance(eps);
    err = nwt->count(x);
    if (err == 0)
        cout << setprecision(8) << "Ньютон:    x = " << x
            << ", ітерацій: " << nwt->getIterations() << endl;
    else
        cout << "Ньютон: метод не збігся (код " << err << ")" << endl;
    delete nwt;
    return 0;
}
