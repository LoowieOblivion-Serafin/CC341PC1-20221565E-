
#ifndef COMPLEX_H
#define COMPLEX_H

#include "NumComplex.h"

class Complex {
public:
    static NumComplex suma(const NumComplex& a, const NumComplex& b);
    static NumComplex resta(const NumComplex& a, const NumComplex& b);
    static NumComplex multiplicacion(const NumComplex& a, const NumComplex& b);
    static NumComplex division(const NumComplex& a, const NumComplex& b);
};

#endif