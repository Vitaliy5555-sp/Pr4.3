#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
    double a, b, c, xp, xk, dx, x, F;

    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    cout << "c = "; cin >> c;
    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;

    cout << fixed;
    cout << "---------------------------" << endl;
    cout << "|" << setw(7) << "x" << "   |"
        << setw(10) << "F" << "    |" << endl;
    cout << "---------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        // Обчислення F
        if (c < 0 && a != 0)
            F = -a * pow(x, 2);
        else if (c > 0 && a == 0)
            F = (a - x) / (c * x);
        else
            F = x / c;

        // Виведення таблиці
        cout << "|" << setw(7) << setprecision(2) << x
            << "   |" << setw(10) << setprecision(3) << F
            << "    |" << endl;

        x += dx;
    }

    cout << "---------------------------" << endl;

    return 0;
}
