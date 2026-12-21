#include <iostream>
#include <clocale>
#include <limits>
#include "labs.h"

using namespace std;

int main() {
    system("chcp 1251 > nul");
    setlocale(LC_ALL, "Russian");

    int choice;

    do {
        cout << "\nЕдиное меню лабораторных работ\n";
        cout << "1 - Лаба 1 (Классы, конструкторы, деструкторы)\n";
        cout << "2 - Лаба 2 (Указатели)\n";
        cout << "3 - Лаба 3 (new/delete)\n";
        cout << "4 - Лаба 4 (Наследование, виртуальные функции)\n";
        cout << "5 - Лаба 5 (Перегрузка операторов и функций)\n";
        cout << "6 - Лаба 6 (Шаблоны классов и функций)\n";
        cout << "7 - Лаба 7 (Потоковый ввод/вывод)\n";
        cout << "0 - Выход\n";
        cout << "Ваш выбор: ";
        cin >> choice;

        switch (choice) {
        case 1: runLab1(); break;
        case 2: runLab2(); break;
        case 3: runLab3(); break;
        case 4: runLab4(); break;
        case 5: runLab5(); break;
        case 6: runLab6(); break;
        case 7: runLab7(); break;
        case 0: cout << "Выход из программы.\n"; break;
        default: cout << "Неверный выбор! Повторите.\n";
        }

        if (choice != 0) {
            cout << "\nНажмите Enter, чтобы вернуться в меню...";
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cin.get();
        }

    } while (choice != 0);

    return 0;
}