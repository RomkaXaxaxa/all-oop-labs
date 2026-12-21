#include "lab1.h"
#include <cmath>
#include <iostream>

using namespace std;

namespace lab1 {
    CMPLX::CMPLX() { re = 0; im = 0; }
    CMPLX::CMPLX(float real, float imag) { re = real; im = imag; }
    void CMPLX::Setcompl(float real, float imag) { re = real; im = imag; }
    void CMPLX::Dec() {
        double r = sqrt(re * re + im * im);
        if (r == 0) { cout << "Нулевое число!" << endl; return; }
        double cosRe = re / r, sinIm = im / r;
        r -= 1;
        re = cosRe * r; im = sinIm * r;
    }
    CMPLX CMPLX::Add(CMPLX what) { CMPLX r; r.re = re + what.re; r.im = im + what.im; return r; }
    CMPLX CMPLX::Mul(CMPLX what) { CMPLX r; r.re = re * what.re - im * what.im; r.im = re * what.im + im * what.re; return r; }
    CMPLX CMPLX::Div(CMPLX what) {
        CMPLX r; float d = what.re * what.re + what.im * what.im;
        if (d == 0) { cout << "Нельзя делить на 0!" << endl; r.re = re; r.im = im; return r; }
        r.re = (re * what.re + im * what.im) / d;
        r.im = (what.re * im - re * what.im) / d;
        return r;
    }
    void CMPLX::Print() { cout << "(" << re << ", " << im << ")" << endl; }
    CMPLX::~CMPLX() {}
}