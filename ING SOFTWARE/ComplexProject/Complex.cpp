
#include "Complex.h"
#include <stdexcept>

NumComplex Complex::suma(const NumComplex& a, const NumComplex& b) {
    return NumComplex(a.getReal() + b.getReal(), 
                      a.getImaginario() + b.getImaginario());
}

NumComplex Complex::resta(const NumComplex& a, const NumComplex& b) {
    return NumComplex(a.getReal() - b.getReal(), 
                      a.getImaginario() - b.getImaginario());
}

NumComplex Complex::multiplicacion(const NumComplex& a, const NumComplex& b) {
    // (a + bi)(c + di) = (ac - bd) + (ad + bc)i
    double real = a.getReal() * b.getReal() - a.getImaginario() * b.getImaginario();
    double imaginario = a.getReal() * b.getImaginario() + a.getImaginario() * b.getReal();
    return NumComplex(real, imaginario);
}

NumComplex Complex::division(const NumComplex& a, const NumComplex& b) {
    // División por conjugado: (a + bi)/(c + di) = (a + bi)(c - di)/((c + di)(c - di))
    double denominador = b.getReal() * b.getReal() + b.getImaginario() * b.getImaginario();
    
    if (denominador == 0) {
        throw std::runtime_error("División por cero");
    }
    
    double real = (a.getReal() * b.getReal() + a.getImaginario() * b.getImaginario()) / denominador;
    double imaginario = (a.getImaginario() * b.getReal() - a.getReal() * b.getImaginario()) / denominador;
    
    return NumComplex(real, imaginario);
}