#include "lab5.h"
#include <cmath>
#include <cstdlib>
using namespace std;
namespace lab5 {
    CMPLX::CMPLX() { re = 0; im = 0; } CMPLX::CMPLX(float r, float i) : re(r), im(i) {} CMPLX::~CMPLX() {}
    void* CMPLX::operator new(size_t s) { cout << "[LOG] new" << endl; return malloc(s); }
    void CMPLX::operator delete(void* p) { cout << "[LOG] delete" << endl; free(p); }
    CMPLX CMPLX::operator+(const CMPLX& o) const { return CMPLX(re + o.re, im + o.im); }
    CMPLX CMPLX::operator-(const CMPLX& o) const { return CMPLX(re - o.re, im - o.im); }
    CMPLX CMPLX::operator*(const CMPLX& o) const { return CMPLX(re * o.re - im * o.im, re * o.im + im * o.re); }
    CMPLX CMPLX::operator/(const CMPLX& o) const { float d = o.re * o.re + o.im * o.im; if (d == 0) return *this; return CMPLX((re * o.re + im * o.im) / d, (o.re * im - re * o.im) / d); }
    bool CMPLX::operator==(const CMPLX& o) const { return re == o.re && im == o.im; }
    bool CMPLX::operator!=(const CMPLX& o) const { return !(*this == o); }
    bool CMPLX::operator<(const CMPLX& o) const { return CalculateModulus(*this) < CalculateModulus(o); }
    bool CMPLX::operator>(const CMPLX& o) const { return CalculateModulus(*this) > CalculateModulus(o); }
    bool CMPLX::operator<=(const CMPLX& o) const { return CalculateModulus(*this) <= CalculateModulus(o); }
    bool CMPLX::operator>=(const CMPLX& o) const { return CalculateModulus(*this) >= CalculateModulus(o); }
    CMPLX& CMPLX::operator++() { re += 1; return *this; } CMPLX CMPLX::operator++(int) { CMPLX t = *this; re += 1; return t; }
    CMPLX& CMPLX::operator--() { re -= 1; return *this; } CMPLX CMPLX::operator--(int) { CMPLX t = *this; re -= 1; return t; }
    float CMPLX::operator[](int i) const { return i == 0 ? re : (i == 1 ? im : 0); }
    float CMPLX::operator()(int i) const { return (*this)[i]; }
    ostream& operator<<(ostream& os, const CMPLX& c) { os << "(" << c.re << ", " << c.im << ")"; return os; }
    istream& operator>>(istream& is, CMPLX& c) { is >> c.re >> c.im; return is; }
    ExtendedCMPLX::ExtendedCMPLX(float r, float i, float zc) : CMPLX(r, i), z(zc) {}
    ostream& operator<<(ostream& os, const ExtendedCMPLX& c) { os << "(" << c.GetRe() << ", " << c.GetIm() << ", " << c.z << ")"; return os; }
    float CalculateModulus(const CMPLX& c) { return sqrt(c.GetRe() * c.GetRe() + c.GetIm() * c.GetIm()); }
    float CalculateModulus(const ExtendedCMPLX& c) { return sqrt(c.GetRe() * c.GetRe() + c.GetIm() * c.GetIm() + c.GetZ() * c.GetZ()); }
}