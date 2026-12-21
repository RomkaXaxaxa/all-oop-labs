#include "lab6.h"
using namespace std;
namespace lab6 {
    template <typename T> ArrayProcessor<T>::ArrayProcessor(int size) { n = size; data = new T[2 * n]; }
    template <typename T> ArrayProcessor<T>::~ArrayProcessor() { delete[] data; }
    template <typename T> void ArrayProcessor<T>::Input() { cout << "Введите " << 2 * n << " элементов:" << endl; for (int i = 0; i < 2 * n; i++) { cout << "Элемент [" << i + 1 << "]: "; cin >> data[i]; } }
    template <typename T> void ArrayProcessor<T>::Print() { cout << "Массив: "; for (int i = 0; i < 2 * n; i++) cout << data[i] << " "; cout << endl; }
    template <typename T> auto ArrayProcessor<T>::FindMinPairSum() -> decltype(data[0] + data[n]) {
        auto minSum = data[0] + data[n]; cout << "\nСуммы пар:" << endl;
        for (int i = 0; i < n; i++) { auto s = data[i] + data[n + i]; cout << "a(" << i + 1 << ") + a(" << n + i + 1 << ") = " << s << endl; if (s < minSum) minSum = s; }
        return minSum;
    }
    template class ArrayProcessor<int>;
    template class ArrayProcessor<double>;
    template class ArrayProcessor<char>;
}