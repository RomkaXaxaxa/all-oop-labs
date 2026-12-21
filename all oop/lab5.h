#pragma once
#include <iostream>
namespace lab5 {
    class CMPLX {
    public:
        CMPLX(); CMPLX(float real, float imag); virtual ~CMPLX();
        float GetRe() const { return re; } float GetIm() const { return im; }
        CMPLX operator+(const CMPLX&) const; CMPLX operator-(const CMPLX&) const;
        CMPLX operator*(const CMPLX&) const; CMPLX operator/(const CMPLX&) const;
        bool operator==(const CMPLX&) const; bool operator!=(const CMPLX&) const;
        bool operator<(const CMPLX&) const; bool operator>(const CMPLX&) const;
        bool operator<=(const CMPLX&) const; bool operator>=(const CMPLX&) const;
        CMPLX& operator++(); CMPLX operator++(int); CMPLX& operator--(); CMPLX operator--(int);
        float operator[](int) const; float operator()(int) const;
        static void* operator new(size_t); static void operator delete(void*);
        friend std::ostream& operator<<(std::ostream&, const CMPLX&);
        friend std::istream& operator>>(std::istream&, CMPLX&);
    protected:
        float re, im;
    };
    class ExtendedCMPLX : public CMPLX {
    private:
        float z;
    public:
        ExtendedCMPLX(float real, float imag, float zCoord);
        float GetZ() const { return z; }
        friend std::ostream& operator<<(std::ostream&, const ExtendedCMPLX&);
    };
    float CalculateModulus(const CMPLX& c);
    float CalculateModulus(const ExtendedCMPLX& c);
}