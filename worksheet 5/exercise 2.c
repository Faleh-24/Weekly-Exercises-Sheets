/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 15/03/2026
 *Description: The adder (exercise 2)
 */
#include <stdio.h>

// function prototype
int add_numbers(int a, int b);

int main() {

    int num1, num2, result;

    // input
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    // function call
    result = add_numbers(num1, num2);

    // output
    printf("Sum = %d\n", result);

    return 0;
}

// function definition
int add_numbers(int a, int b) {
    return a + b;
}
