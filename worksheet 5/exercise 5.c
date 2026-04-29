/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 15/03/2026
 *Description: The power station (exercise 5)
 */
#include <stdio.h>

// prototype
int power(int base, int exponent);

int main() {

    int base, exp, result;

    // input
    printf("Enter base and exponent: ");
    scanf("%d %d", &base, &exp);

    // function call
    result = power(base, exp);

    // output
    printf("Result = %d\n", result);

    return 0;
}

// function definition
int power(int base, int exponent) {

    int result = 1;
    int i;

    for (i = 1; i <= exponent; i++) {
        result *= base;
    }

    return result;
}
