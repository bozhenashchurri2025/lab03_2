// Lab_03.2
// Щур Божена
// Лабораторна робота 3.2
// Розгалуження, задане формулою: функція з параметрами
// Варіант 27




#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x, y, A, B;

    cout << "Введіть x = ";
    cin >> x;

    A = fabs(9 * pow(x, 3) + 2);

    // Спосіб 1
    if (x < 4)
        B = 3 * pow(x, 5) - pow(x, 3) + 2 * x - 1;

    if (x >= 4 && x < 7)
        B = atan((x - 2) / 3.0);

    if (x >= 7)
        B = log10(2.0 / x + exp(3 * x + 1));

    y = A + B;
    cout << "1) y = " << y << endl;

    // Спосіб 2
    if (x < 4) {
        B = 3 * pow(x, 5) - pow(x, 3) + 2 * x - 1;
    } else if (x >= 4 && x < 7) {
        B = atan((x - 2) / 3.0);
    } else {
        B = log10(2.0 / x + exp(3 * x + 1));
    }

    y = A + B;
    cout << "2) y = " << y << endl;

    return 0;
}#lab03_2
