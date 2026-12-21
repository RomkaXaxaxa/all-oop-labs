#include "lab6.h"
#include "labs.h"
#include <iostream>
using namespace std;
using namespace lab6;

void runLab6() {
    cout << "\n=== Лаба 6 ===" << endl;
    int n; cout << "Введите n (половина размера): "; cin >> n;
    cout << "\nТест int" << endl; ArrayProcessor<int> a(n); a.Input(); a.Print(); cout << "Минимум: " << a.FindMinPairSum() << endl;
    cout << "\nТест double" << endl; ArrayProcessor<double> b(n); b.Input(); b.Print(); cout << "Минимум: " << b.FindMinPairSum() << endl;
    cout << "\nТест char" << endl; ArrayProcessor<char> c(n); c.Input(); c.Print(); cout << "Минимум кодов: " << c.FindMinPairSum() << endl;
    cout << "\nТест my_printf" << endl;
    my_printf("число = %d\n", 10);
    my_printf("дробное = %f, символ = %c, число = %d\n", 3.14, 'A', 42);
    my_printf("только текст\n");
}