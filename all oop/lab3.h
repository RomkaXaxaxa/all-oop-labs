#pragma once
#include <cstddef>
namespace lab3 {
    class Sequence {
    public:
        Sequence(int size);
        ~Sequence();
        void Input();
        void Print();
        void SetElement(int index, int value);
        int GetElement(int index) const;
        double CalculatePercent(int minVal, int maxVal);
        void ReplaceDuplicatesWithMax();
        static void* operator new(size_t size);
        static void operator delete(void* ptr);
        static void* operator new(size_t size, void* ptr) { return ptr; }
        static void operator delete(void* ptr, void* place) {}
    private:
        int n; int* data;
    };
}