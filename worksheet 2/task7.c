/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 11/03/2026
 *Description: Data swap (task 7)
 */
#include <stdio.h>

int main() {

    int a = 1;
    int b = 2;
    int temp;

    // show initial values
    printf("Initial values: a=%d; b=%d\n", a, b);

    // swap logic
    temp = a;
    a = b;
    b = temp;

    // show swapped values
    printf("Swapped values: a=%d; b=%d\n", a, b);

    return 0;
}
