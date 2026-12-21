#include "lab3.h"
#include <iostream>
#include <limits>
#include <cstdlib>
#include <new>
using namespace std;
namespace lab3 {
    void* Sequence::operator new(size_t size) { void* p = malloc(size); if (!p) throw bad_alloc(); return p; }
    void Sequence::operator delete(void* ptr) { free(ptr); }
    Sequence::Sequence(int size) { n = size; data = new int[n]; }
    Sequence::~Sequence() { delete[] data; }
    void Sequence::Input() {
        cout << "Введите " << n << " чисел:" << endl;
        for (int i = 0; i < n; i++) {
            cout << "Элемент [" << i + 1 << "]: ";
            while (!(cin >> data[i])) { cout << "Ошибка: "; cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); }
        }
    }
    void Sequence::Print() { cout << "Последовательность: "; for (int i = 0; i < n; i++) cout << data[i] << " "; cout << endl; }
    void Sequence::SetElement(int index, int value) { if (index >= 0 && index < n) data[index] = value; }
    int Sequence::GetElement(int index) const { if (index >= 0 && index < n) return data[index]; return 0; }
    double Sequence::CalculatePercent(int minVal, int maxVal) {
        if (n == 0) return 0.0; int count = 0;
        for (int i = 0; i < n; i++) if (data[i] >= minVal && data[i] <= maxVal) count++;
        return (static_cast<double>(count) / n) * 100.0;
    }
    void Sequence::ReplaceDuplicatesWithMax() {
        if (n == 0) return; int maxVal = data[0];
        for (int i = 1; i < n; i++) if (data[i] > maxVal) maxVal = data[i];
        cout << "Максимальный элемент: " << maxVal << endl;
        bool* isDup = new bool[n] {false}; bool found = false;
        for (int i = 0; i < n; i++) for (int j = i + 1; j < n; j++) if (data[i] == data[j]) { isDup[i] = true; isDup[j] = true; found = true; }
        if (found) { for (int i = 0; i < n; i++) if (isDup[i]) data[i] = maxVal; cout << "Дубликаты заменены на максимум." << endl; }
        else cout << "Дубликатов нет." << endl;
        delete[] isDup;
    }
}