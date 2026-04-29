/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 11/03/2026
 *Description: Data packet reversal (task 2)
 */
#include <stdio.h>

int main() {

    int num;
    int firstDigit, secondDigit;
    int reversed;

    // get input
    printf("Please enter number: ");
    scanf("%d", &num);

    // split digits
    firstDigit = num / 10;
    secondDigit = num % 10;

    // build reversed number
    reversed = (secondDigit * 10) + firstDigit;

    // print result
    printf("Number reversed is: %d\n", reversed);

    return 0;
}
