// NumComplex.cpp
#include "NumComplex.h"

NumComplex::NumComplex() : real(0), imaginario(0) {}

NumComplex::NumComplex(double r, double i) : real(r), imaginario(i) {}

double NumComplex::getReal() const {
    return real;
}

double NumComplex::getImaginario() const {
    return imaginario;
}

void NumComplex::setReal(double r) {
    real = r;
}

void NumComplex::setImaginario(double i) {
    imaginario = i;
}

bool NumComplex::operator==(const NumComplex& other) const {
    const double EPSILON = 1e-6;
    return (std::abs(real - other.real) < EPSILON) && 
           (std::abs(imaginario - other.imaginario) < EPSILON);
}

std::ostream& operator<<(std::ostream& os, const NumComplex& num) {
    os << num.real;
    if (num.imaginario >= 0) {
        os << " + " << num.imaginario << "i";
    } else {
        os << " - " << std::abs(num.imaginario) << "i";
    }
    return os;
}