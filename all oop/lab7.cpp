#include "lab7.h"

using namespace std;

namespace lab7 {
    CMPLX::CMPLX() { re = 0; im = 0; }
    CMPLX::CMPLX(float real, float imag) : re(real), im(imag) {}
    CMPLX::~CMPLX() {}

    ostream& operator<<(ostream& os, const CMPLX& c) {
        os << "(" << c.re << ", " << c.im << ")";
        return os;
    }

    istream& operator>>(istream& is, CMPLX& c) {
        is >> c.re >> c.im;
        return is;
    }
}