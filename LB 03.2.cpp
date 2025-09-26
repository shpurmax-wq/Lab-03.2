// Lab_03_2.cpp
// <Прізвище, ім’я>
// Лабораторна робота № 3.2
// Розгалуження, задане формулою: функція з параметрами.
// Варіант 27

#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double x; // вхідний аргумент
    double a; // параметр
    double b; // параметр
    double c; // параметр
    double F; // результат

    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    cout << "c = "; cin >> c;
    cout << "x = "; cin >> x;

    // спосіб 1: скорочена форма (тільки if)
    if (x < 5 && c != 0)
        F = -a * pow(x, 2) - b;
    if (x > 5 && c == 0)
        F = (x - a) / x;
    if (!(x < 5 && c != 0) && !(x > 5 && c == 0))
        F = -x / c;

    cout << endl;
    cout << "1) F = " << F << endl;

    // спосіб 2: повна форма (if-else)
    if (x < 5 && c != 0)
        F = -a * pow(x, 2) - b;
    else if (x > 5 && c == 0)
        F = (x - a) / x;
    else
        F = -x / c;

    cout << "2) F = " << F << endl;

    return 0;
}

