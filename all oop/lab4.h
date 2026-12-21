#pragma once
#include <iostream>
namespace lab4 {
    class AbstractCMPLX {
    public:
        virtual ~AbstractCMPLX() {}
        virtual double CalculateModulus() const = 0;
        virtual void Print() const = 0;
    };
    class CMPLX : public AbstractCMPLX {
    public:
        CMPLX(); virtual ~CMPLX();
        void Setcompl(float real, float imag);
        virtual void Dec();
        virtual CMPLX Div(CMPLX what);
        void Print() const override;
        double CalculateModulus() const override;
    protected:
        float re, im;
    };
    class ExtendedCMPLX : public CMPLX {
    private:
        float z;
    public:
        ExtendedCMPLX(); ExtendedCMPLX(float real, float imag, float zCoord);
        ~ExtendedCMPLX() override;
        void Setcompl3D(float real, float imag, float zCoord);
        void Print() const override;
        void Dec() override;
        CMPLX Div(CMPLX what) override;
        double CalculateModulus() const override;
    };
}