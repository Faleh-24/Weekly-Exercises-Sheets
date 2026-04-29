/*
 *File name: main.c
 *Author: Faleh Alazemi
 *Date: 10/03/2026
 *Description: Finding the flaw (task 6)
 */

#include <stdio.h>

int main() {
    int num1, num2, sum;

    printf("Enter the first number: ");
    scanf("%d", &num1);

    printf("Enter the second number: ");
    scanf("%d", &num2);

    sum = num1 + num2;
    printf("The sum is %d\n", sum);

    // There is a logical bug in the block below!
    if (sum % 2 == 0) { // This checks if the sum is EVEN, not if it's positive!
        printf("The sum is positive\n");
    } else if (sum == 0) {
        printf("The sum is zero\n");
    } else {
        printf("The sum is negative\n");
    }

    return 0;
}
