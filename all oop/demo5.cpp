#include "lab5.h"
#include "labs.h"
#include <iostream>
using namespace std;
using namespace lab5;

void runLab5() {
    cout << "\n=== Лаба 5 ===" << endl;
    float r1, i1, r2, i2, z2;
    cout << "Число 1 (re im): "; cin >> r1 >> i1;
    cout << "Число 2 Extended (re im z): "; cin >> r2 >> i2 >> z2;
    CMPLX* c1 = new CMPLX(r1, i1); CMPLX c2(r2, i2); ExtendedCMPLX e1(r2, i2, z2);
    cout << "c1 = " << *c1 << ", c2 = " << c2 << endl;
    cout << "c1 + c2 = " << (*c1 + c2) << endl;
    cout << "c1 - c2 = " << (*c1 - c2) << endl;
    cout << "c1 * c2 = " << (*c1 * c2) << endl;
    cout << "c1 / c2 = " << (*c1 / c2) << endl;
    cout << "c1 == c2: " << (*c1 == c2 ? "Да" : "Нет") << endl;
    cout << "c1 > c2: " << (*c1 > c2 ? "Да" : "Нет") << endl;
    cout << "++c2 = " << ++c2 << endl;
    cout << "c2++ = " << c2++ << ", c2 = " << c2 << endl;
    cout << "--c2 = " << --c2 << endl;
    cout << "c1[0] = " << (*c1)[0] << ", c1[1] = " << (*c1)[1] << endl;
    cout << "c1(0) = " << (*c1)(0) << ", c1(1) = " << (*c1)(1) << endl;
    cout << "Модуль c1 (2D): " << CalculateModulus(*c1) << endl;
    cout << "Модуль e1 (3D): " << CalculateModulus(e1) << endl;
    delete c1;
}