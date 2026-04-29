/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 12/03/2026
 *Description: Input validation (exercise 5)
 */
#include <stdio.h>

int main() {

    int num;

    // input
    printf("Enter a number: ");
    scanf("%d", &num);

    // range check
    if (num < -10 || num > 10) {
        printf("Error: out of range\n");
    }
    else {

        // sign check
        if (num > 0)
            printf("Positive\n");
        else if (num < 0)
            printf("Negative\n");
        else
            printf("Zero\n");

        // odd/even check
        if (num % 2 == 0)
            printf("Even\n");
        else
            printf("Odd\n");
    }

    return 0;
}
