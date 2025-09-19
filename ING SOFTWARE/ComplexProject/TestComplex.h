
#ifndef TESTCOMPLEX_H
#define TESTCOMPLEX_H

#include "Complex.h"
#include "NumComplex.h"
#include <iostream>
#include <cmath>
#include <string>

class TestComplex {
private:
    static int testsPasados;
    static int testsFallidos;
    
    static void areEqual(const NumComplex& esperado, const NumComplex& calculado, 
                        double precision, const std::string& nombreTest);

public:
    static void testSuma();
    static void testResta();
    static void testMultiplicacion();
    static void testDivision();
    static void ejecutarTodasLasPruebas();
    static void mostrarResultados();
};

#endif