/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 20/03/2026
 *Description: Complex number structures (exercise 1)
 */
#include <stdio.h>

// structure definition
struct Complex {
    double real;
    double imag;
};

int main() {

    // (a) declaration
    struct Complex c1 = {0.0, 1.0};
    struct Complex c2 = {1.0, 0.0};
    struct Complex c3;

    // (c) copy
    c1 = c2;   // one statement ✔

    // (d) addition
    c3.real = c1.real + c2.real;
    c3.imag = c1.imag + c2.imag;

    // output
    printf("c1 = %.1lf + %.1lfi\n", c1.real, c1.imag);
    printf("c2 = %.1lf + %.1lfi\n", c2.real, c2.imag);
    printf("c3 = %.1lf + %.1lfi\n", c3.real, c3.imag);

    return 0;
}
