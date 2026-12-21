#include "lab3.h"
#include "labs.h"
#include <iostream>
#include <limits>
#include <new>
using namespace std;
using namespace lab3;

void runLab3() {
    cout << "\n=== Лаба 3 ===" << endl;
    int size;
    cout << "Введите количество элементов (1..100): ";
    while (!(cin >> size) || size <= 0 || size > 100) { cout << "Ошибка: "; cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); }
    int minVal, maxVal;
    cout << "Введите границы интервала (например -100 50): "; cin >> minVal >> maxVal;
    Sequence* temp = new Sequence(size); temp->Input();

    cout << "\nВариант 24:" << endl;
    Sequence* seq1 = new Sequence(size);
    for (int i = 0; i < size; i++) seq1->SetElement(i, temp->GetElement(i));
    seq1->Print();
    cout << "Процент: " << seq1->CalculatePercent(minVal, maxVal) << " %" << endl;
    delete seq1;

    cout << "\nВариант 3:" << endl;
    void* buf = ::operator new(sizeof(Sequence));
    Sequence* seq2 = new (buf) Sequence(size);
    for (int i = 0; i < size; i++) seq2->SetElement(i, temp->GetElement(i));
    seq2->Print(); seq2->ReplaceDuplicatesWithMax(); cout << "Измененная "; seq2->Print();
    seq2->~Sequence(); ::operator delete(buf);
    delete temp;
}