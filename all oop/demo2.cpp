#include "lab2.h"
#include "labs.h"
#include <iostream>
#include <clocale>
#include <limits>
using namespace std;
using namespace lab2;

void runLab2() {
    cout << "\n=== Лаба 2 ===" << endl;
    int size;
    cout << "Введите размерность (нечетное 3..9): ";
    while (!(cin >> size) || size < 3 || size > 9 || size % 2 == 0) {
        cout << "Ошибка! Введите нечетное 3..9: "; cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    Matrix mat(size); mat.Input(); mat.Print();
    if (mat.IsMagicSquare()) cout << "Магический квадрат!" << endl; else cout << "Не магический квадрат." << endl;
    cout << "Сумма в ромбе: " << mat.DiamondSum() << endl;
}