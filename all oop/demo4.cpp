#include "lab4.h"
#include "labs.h"
#include <iostream>
using namespace std;
using namespace lab4;

void runLab4() {
    cout << "\n=== Лаба 4 ===" << endl;
    float r1, i1, r2, i2, z2;
    cout << "Ввод CMPLX (re im): "; cin >> r1 >> i1;
    cout << "Ввод ExtendedCMPLX (re im z): "; cin >> r2 >> i2 >> z2;
    CMPLX* num1 = new CMPLX(); num1->Setcompl(r1, i1);
    ExtendedCMPLX* num2 = new ExtendedCMPLX(); num2->Setcompl3D(r2, i2, z2);
    cout << "Исходные:" << endl; cout << "Число 1: "; num1->Print(); cout << "Число 2: "; num2->Print();
    cout << "\nТест dynamic_cast:" << endl;
    CMPLX* up = dynamic_cast<CMPLX*>(num2);
    if (up) cout << "Upcast (Extended->CMPLX): Успешно." << endl;
    ExtendedCMPLX* d1 = dynamic_cast<ExtendedCMPLX*>(num1);
    if (!d1) cout << "Downcast (CMPLX->Extended): Ошибка! (num1 не наследник)" << endl;
    ExtendedCMPLX* d2 = dynamic_cast<ExtendedCMPLX*>(num2);
    if (d2) cout << "Downcast (CMPLX->Extended): Успешно! (num2 наследник)" << endl;
    cout << "\nDec:" << endl; cout << "1: "; num1->Dec(); cout << "2: "; num2->Dec();
    cout << "\nDiv:" << endl; CMPLX res = num1->Div(*num2); cout << "Результат: "; res.Print();
    delete num1; delete num2;
}