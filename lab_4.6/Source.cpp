// Lab_04_6.cpp
// Лабораторна робота № 4.6
// Вкладені цикли
// Варіант 1

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main()
{
    double S;   // сума
    double P;   // добуток 1/k^2 для k = 1..n
    int n, k;

    cout << fixed << setprecision(10);

    // 1) while(...) { ... while(...) {...} ... }
    S = 0;
    n = 1;
    while (n <= 10)
    {
        P = 1;
        k = 1;
        while (k <= n)
        {
            P *= 1.0 / (1.0 * k * k);
            k++;
        }
        S += sin(P) / (n + sqrt(P));
        n++;
    }
    cout << "1) S = " << S << endl;

    // 2) do { ... do {...} while(...) ... } while(...)
    S = 0;
    n = 1;
    do {
        P = 1;
        k = 1;
        do {
            P *= 1.0 / (1.0 * k * k);
            k++;
        } while (k <= n);
        S += sin(P) / (n + sqrt(P));
        n++;
    } while (n <= 10);
    cout << "2) S = " << S << endl;

    // 3) for(...; ...; n++) { ... for(...; ...; k++) {...} ... }
    S = 0;
    for (n = 1; n <= 10; n++)
    {
        P = 1;
        for (k = 1; k <= n; k++)
            P *= 1.0 / (1.0 * k * k);
        S += sin(P) / (n + sqrt(P));
    }
    cout << "3) S = " << S << endl;

    // 4) for(...; ...; n--) { ... for(...; ...; k--) {...} ... }
    S = 0;
    for (n = 10; n >= 1; n--)
    {
        P = 1;
        for (k = n; k >= 1; k--)
            P *= 1.0 / (1.0 * k * k);
        S += sin(P) / (n + sqrt(P));
    }
    cout << "4) S = " << S << endl;

    return 0;
}
