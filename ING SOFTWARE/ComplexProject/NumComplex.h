
#ifndef NUMCOMPLEX_H
#define NUMCOMPLEX_H

#include <iostream>
#include <cmath>

class NumComplex {
private:
    double real;
    double imaginario;

public:
    // Constructores
    NumComplex();
    NumComplex(double r, double i);
    
    // Getters
    double getReal() const;
    double getImaginario() const;
    
    // Setters
    void setReal(double r);
    void setImaginario(double i);
    
    // Operadores para comparación
    bool operator==(const NumComplex& other) const;
    
    // Para mostrar el número complejo
    friend std::ostream& operator<<(std::ostream& os, const NumComplex& num);
};

#endif