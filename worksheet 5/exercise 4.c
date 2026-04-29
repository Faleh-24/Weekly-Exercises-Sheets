/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 15/03/2026
 *Description: The validator (exercise 4)
 */
#include <stdio.h>

// prototype
int is_even(int x);

int main() {

    int num;

    // input
    printf("Enter a number: ");
    scanf("%d", &num);

    // function call
    if (is_even(num))
        printf("Even\n");
    else
        printf("Odd\n");

    return 0;
}

// function definition
int is_even(int x) {
    if (x % 2 == 0)
        return 1;
    else
        return 0;
}
