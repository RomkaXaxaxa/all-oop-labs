#pragma once

namespace lab1 {
    class CMPLX {
    public:
        CMPLX();
        CMPLX(float real, float imag);
        void Setcompl(float real, float imag);
        void Dec();
        CMPLX Add(CMPLX what);
        CMPLX Mul(CMPLX what);
        CMPLX Div(CMPLX what);
        void Print();
        ~CMPLX();
    private:
        float re;
        float im;
    };
}