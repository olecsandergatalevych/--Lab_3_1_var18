// Lab_3_1.cpp
// Гаталевич Олександр Іванович
// Лабораторна робота № 3.1
// Розгалуження, задане формулою: функція однієї змінної.
// Варіант 18

#include <iostream>
#include <cmath>
#include <Windows.h>

using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    double x, y, A, B;

    cout << "x = "; cin >> x;

    A = 0;

    // спосіб 1: скорочена форма
    if (x <= -1)
        B = exp(0.4 + x);
    if (-1 < x && x < 1)
        B = 13.5 - 2*x - 1 - pow(sin(x), 2);
    if (x >= 1)
        B = cos(x) / (1 + pow(sin(x), 2));

    y = A + B;
    cout << "1) y = " << y << endl;

    // спосіб 2: повна форма
    if (x <= -1)
        B = exp(0.4 + x);
    else if (x >= 1)
        B = cos(x) / (1 + pow(sin(x), 2));
    else
        B = 13.5 - 2*x - 1 - pow(sin(x), 2);

    y = A + B;
    cout << "2) y = " << y << endl;

    cin.get();
    return 0;
}
