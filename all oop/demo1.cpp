#include "lab1.h"
#include "labs.h"
#include <iostream>
#include <clocale>

using namespace std;
using namespace lab1;

static CMPLX inputComplex(const char* name) {
    float r, i;
    cout << "¬ведите действительную часть " << name << ": "; cin >> r;
    cout << "¬ведите мнимую часть " << name << ": "; cin >> i;
    return CMPLX(r, i);
}

void runLab1() {
    cout << "\n=== Ћаба 1 ===" << endl;
    CMPLX a = inputComplex("a");
    CMPLX b = inputComplex("b");
    cout << "a = "; a.Print();
    cout << "b = "; b.Print();
    CMPLX sum = a.Add(b); cout << "a + b = "; sum.Print();
    CMPLX prod = a.Mul(b); cout << "a * b = "; prod.Print();
    CMPLX quot = a.Div(b); cout << "a / b = "; quot.Print();
    cout << "Dec a:"; a.Dec(); a.Print();
    cout << "Dec b:"; b.Dec(); b.Print();
    cout << "Dec zero:"; CMPLX zero; zero.Dec();
}