/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 15/03/2026
 *Description: The broken swap (exercise 6)
 */
#include <stdio.h>

// prototype
void swap(int a, int b);

int main() {

    int x = 5;
    int y = 10;

    // call function
    swap(x, y);

    // values after swap attempt
    printf("x = %d, y = %d\n", x, y);

    return 0;
}

// function definition
void swap(int a, int b) {

    int temp;

    temp = a;
    a = b;
    b = temp;

    // this swap only affects local copies
}
