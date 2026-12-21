#include "lab2.h"
#include <iostream>
#include <cstdlib>
#include <limits>
using namespace std;
namespace lab2 {
    Matrix::Matrix(int size) { n = size; data = (int**)calloc(n, sizeof(int*)); for (int i = 0; i < n; i++) data[i] = (int*)calloc(n, sizeof(int)); }
    Matrix::~Matrix() { for (int i = 0; i < n; i++) free(data[i]); free(data); }
    void Matrix::Input() {
        cout << "Введите элементы матрицы (" << n << "x" << n << "):" << endl;
        for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) {
            cout << "Элемент [" << i + 1 << "][" << j + 1 << "]: ";
            while (!(cin >> data[i][j])) { cout << "Ошибка! Введите целое: "; cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n'); }
        }
    }
    void Matrix::Print() { cout << "\nМатрица:" << endl; for (int i = 0; i < n; i++) { for (int j = 0; j < n; j++) cout << data[i][j] << "\t"; cout << endl; } }
    bool Matrix::IsMagicSquare() {
        int ms = 0; for (int j = 0; j < n; j++) ms += data[0][j];
        for (int i = 0; i < n; i++) { int s = 0; for (int j = 0; j < n; j++) s += data[i][j]; if (s != ms) return false; }
        for (int j = 0; j < n; j++) { int s = 0; for (int i = 0; i < n; i++) s += data[i][j]; if (s != ms) return false; }
        int d1 = 0; for (int i = 0; i < n; i++) d1 += data[i][i]; if (d1 != ms) return false;
        int d2 = 0; for (int i = 0; i < n; i++) d2 += data[i][n - 1 - i]; if (d2 != ms) return false;
        return true;
    }
    int Matrix::DiamondSum() {
        int sum = 0, c = n / 2, r = n / 2;
        for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) if (abs(i - c) + abs(j - c) <= r) sum += data[i][j];
        return sum;
    }
}