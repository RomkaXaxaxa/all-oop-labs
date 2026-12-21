#pragma once
namespace lab2 {
    class Matrix {
    public:
        Matrix(int size);
        ~Matrix();
        void Input();
        void Print();
        bool IsMagicSquare();
        int DiamondSum();
    private:
        int n;
        int** data;
    };
}