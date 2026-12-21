#pragma once
#include <iostream>

namespace lab7 {
    class CMPLX {
    public:
        CMPLX();
        CMPLX(float real, float imag);
        ~CMPLX();

        float GetRe() const { return re; }
        float GetIm() const { return im; }

        friend std::ostream& operator<<(std::ostream& os, const CMPLX& c);
        friend std::istream& operator>>(std::istream& is, CMPLX& c);

    private:
        float re;
        float im;
    };
}