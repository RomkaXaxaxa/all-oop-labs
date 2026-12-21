#include "lab7.h"
#include "labs.h"
#include <iostream>
#include <fstream>
#include <iomanip>

using namespace std;
using namespace lab7;

void runLab7() {
    cout << "\n=== Лаба 7 (Вариант 26) ===" << endl;

    char c1, c2;
    int i1, i2;
    float f;
    CMPLX cmp;

    cout << "Введите данные (c1 c2 i1 f i2): ";
    cin >> c1 >> c2 >> i1 >> f >> i2;

    cout << "Введите комплексное число (re im): ";
    cin >> cmp;

    cout << "\nВывод на экран:" << endl;

    // f — три раза с точностью 1, 3, 5
    cout << fixed;
    cout << setprecision(1) << setw(8) << f << endl;
    cout << setprecision(3) << setw(8) << f << endl;
    cout << setprecision(5) << setw(8) << f << endl;

    // i1 и i2 в восьмеричной системе (oct)
    cout << oct << setw(8) << i1 << endl;
    cout << setw(8) << i2 << endl;

    // c2 и c1
    cout << setw(8) << c2 << endl;
    cout << setw(8) << c1 << endl;

    cout << "Комплексное число: " << cmp << endl;

    // Запись в файл
    ofstream outFile("result.txt");
    if (outFile.is_open()) {
        outFile << fixed;
        outFile << setprecision(1) << setw(8) << f << endl;
        outFile << setprecision(3) << setw(8) << f << endl;
        outFile << setprecision(5) << setw(8) << f << endl;
        outFile << oct << setw(8) << i1 << endl;
        outFile << setw(8) << i2 << endl;
        outFile << setw(8) << c2 << endl;
        outFile << setw(8) << c1 << endl;
        outFile << "Комплексное число: " << cmp << endl;
        outFile.close();
        cout << "\nДанные записаны в result.txt" << endl;
    }
}