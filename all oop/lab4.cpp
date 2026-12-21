#include "lab4.h"
#include <cmath>
using namespace std;
namespace lab4 {
    CMPLX::CMPLX() { re = 0; im = 0; }
    CMPLX::~CMPLX() { cout << "[Базовый] Деструктор CMPLX" << endl; }
    void CMPLX::Setcompl(float real, float imag) { re = real; im = imag; }
    double CMPLX::CalculateModulus() const { return sqrt(re * re + im * im); }
    void CMPLX::Print() const { cout << "(" << re << ", " << im << ")" << endl; }
    void CMPLX::Dec() {
        double m = CalculateModulus(); if (m == 0) return;
        double c = re / m, s = im / m; m -= 1.0;
        re = c * m; im = s * m; Print();
    }
    CMPLX CMPLX::Div(CMPLX what) {
        CMPLX r; float d = what.re * what.re + what.im * what.im; if (d == 0) return *this;
        r.re = (re * what.re + im * what.im) / d; r.im = (what.re * im - re * what.im) / d; return r;
    }
    ExtendedCMPLX::ExtendedCMPLX() : CMPLX() { z = 0; }
    ExtendedCMPLX::ExtendedCMPLX(float real, float imag, float zCoord) : CMPLX() { re = real; im = imag; z = zCoord; }
    ExtendedCMPLX::~ExtendedCMPLX() { cout << "[Наследник] Деструктор ExtendedCMPLX" << endl; }
    void ExtendedCMPLX::Setcompl3D(float real, float imag, float zCoord) { re = real; im = imag; z = zCoord; }
    double ExtendedCMPLX::CalculateModulus() const { return sqrt(re * re + im * im + z * z); }
    void ExtendedCMPLX::Print() const { cout << "(" << re << ", " << im << ", " << z << ")" << endl; }
    void ExtendedCMPLX::Dec() {
        double m = CalculateModulus(); if (m == 0) return;
        double f = (m - 1.0) / m; re *= f; im *= f; z *= f; Print();
    }
    CMPLX ExtendedCMPLX::Div(CMPLX what) { cout << "[Наследник] деление" << endl; return CMPLX::Div(what); }
}