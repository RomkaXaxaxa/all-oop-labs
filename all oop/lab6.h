#pragma once
#include <iostream>
namespace lab6 {
    template <typename T>
    class ArrayProcessor {
    private:
        int n; T* data;
    public:
        ArrayProcessor(int size); ~ArrayProcessor();
        void Input(); void Print();
        auto FindMinPairSum() -> decltype(data[0] + data[n]);
    };
    inline void my_printf(const char* format) { while (*format) std::cout << *format++; }
    template <typename T, typename... Args>
    void my_printf(const char* format, T value, Args... args) {
        while (*format && *format != '%') std::cout << *format++;
        if (*format == '%') { format++; char s = *format; if (s) { format++; if (s == 'd' || s == 'i') std::cout << (int)value; else if (s == 'f') std::cout << (double)value; else if (s == 'c') std::cout << (char)value; else std::cout << value; } }
        my_printf(format, args...);
    }
}