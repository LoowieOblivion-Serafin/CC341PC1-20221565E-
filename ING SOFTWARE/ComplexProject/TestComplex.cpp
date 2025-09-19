
#include "TestComplex.h"

int TestComplex::testsPasados = 0;
int TestComplex::testsFallidos = 0;

void TestComplex::areEqual(const NumComplex& esperado, const NumComplex& calculado, 
                          double precision, const std::string& nombreTest) {
    double diffReal = std::abs(esperado.getReal() - calculado.getReal());
    double diffImag = std::abs(esperado.getImaginario() - calculado.getImaginario());
    
    if (diffReal <= precision && diffImag <= precision) {
        std::cout << "[VERDE] " << nombreTest << " - PASÓ" << std::endl;
        testsPasados++;
    } else {
        std::cout << "[ROJO] " << nombreTest << " - FALLÓ" << std::endl;
        std::cout << "  Esperado: " << esperado << std::endl;
        std::cout << "  Calculado: " << calculado << std::endl;
        testsFallidos++;
    }
}

void TestComplex::testSuma() {
    std::cout << "\n=== PRUEBAS DE SUMA ===" << std::endl;
    
    // Caso 1 (correcto)
    NumComplex a1(3, 4);
    NumComplex b1(1, 2);
    NumComplex esperado1(4, 6);
    areEqual(esperado1, Complex::suma(a1, b1), 0.001, "Suma caso 1");

    // Caso 2 (correcto)
    NumComplex a2(5, -3);
    NumComplex b2(-2, 7);
    NumComplex esperado2(3, 4);
    areEqual(esperado2, Complex::suma(a2, b2), 0.001, "Suma caso 2");

    // Caso 3 (incorrecto -> ROJO)
    NumComplex a3(1, 2);
    NumComplex b3(3, 4);
    NumComplex esperado3(5, 10); // Error a propósito
    areEqual(esperado3, Complex::suma(a3, b3), 0.001, "Suma caso 3 (ROJO esperado)");
}

void TestComplex::testResta() {
    std::cout << "\n=== PRUEBAS DE RESTA ===" << std::endl;

    // Caso 1 (correcto)
    NumComplex a1(5, 7);
    NumComplex b1(2, 3);
    NumComplex esperado1(3, 4);
    areEqual(esperado1, Complex::resta(a1, b1), 0.001, "Resta caso 1");

    // Caso 2 (correcto)
    NumComplex a2(1, 2);
    NumComplex b2(4, -3);
    NumComplex esperado2(-3, 5);
    areEqual(esperado2, Complex::resta(a2, b2), 0.001, "Resta caso 2");

    // Caso 3 (incorrecto -> ROJO)
    NumComplex a3(5, 5);
    NumComplex b3(2, 2);
    NumComplex esperado3(10, 10); // Error a propósito
    areEqual(esperado3, Complex::resta(a3, b3), 0.001, "Resta caso 3 (ROJO esperado)");
}

void TestComplex::testMultiplicacion() {
    std::cout << "\n=== PRUEBAS DE MULTIPLICACIÓN ===" << std::endl;

    // Caso 1 (correcto)
    NumComplex a1(2, 3);
    NumComplex b1(1, 4);
    NumComplex esperado1(-10, 11);
    areEqual(esperado1, Complex::multiplicacion(a1, b1), 0.001, "Multiplicación caso 1");

    // Caso 2 (correcto)
    NumComplex a2(3, 2);
    NumComplex b2(1, -1);
    NumComplex esperado2(5, -1);
    areEqual(esperado2, Complex::multiplicacion(a2, b2), 0.001, "Multiplicación caso 2");

    // Caso 3 (incorrecto -> ROJO)
    NumComplex a3(2, 3);
    NumComplex b3(1, 1);
    NumComplex esperado3(0, 0); // Error a propósito
    areEqual(esperado3, Complex::multiplicacion(a3, b3), 0.001, "Multiplicación caso 3 (ROJO esperado)");
}

void TestComplex::testDivision() {
    std::cout << "\n=== PRUEBAS DE DIVISIÓN ===" << std::endl;

    // Caso 1 (correcto)
    NumComplex a1(4, 2);
    NumComplex b1(1, 1);
    NumComplex esperado1(3, -1);
    areEqual(esperado1, Complex::division(a1, b1), 0.001, "División caso 1");

    // Caso 2 (correcto)
    NumComplex a2(6, 8);
    NumComplex b2(3, 4);
    NumComplex esperado2(2, 0);
    areEqual(esperado2, Complex::division(a2, b2), 0.001, "División caso 2");

    // Caso 3 (incorrecto -> ROJO)
    NumComplex a3(4, 2);
    NumComplex b3(2, 1);
    NumComplex esperado3(10, 10); // Error a propósito
    areEqual(esperado3, Complex::division(a3, b3), 0.001, "División caso 3 (ROJO esperado)");
}

void TestComplex::ejecutarTodasLasPruebas() {
    std::cout << "EJECUTANDO PRUEBAS UNITARIAS PARA CLASE COMPLEX" << std::endl;
    std::cout << "================================================" << std::endl;
    
    testSuma();
    testResta();
    testMultiplicacion();
    testDivision();
    
    mostrarResultados();
}

void TestComplex::mostrarResultados() {
    std::cout << "\n=== RESUMEN DE PRUEBAS ===" << std::endl;
    std::cout << "Pruebas pasadas: " << testsPasados << std::endl;
    std::cout << "Pruebas fallidas: " << testsFallidos << std::endl;
    std::cout << "Total: " << (testsPasados + testsFallidos) << std::endl;
    
    if (testsFallidos == 0) {
        std::cout << "[VERDE] ¡Todas las pruebas pasaron!" << std::endl;
    } else {
        std::cout << "[ROJO] Algunas pruebas fallaron." << std::endl;
    }
}