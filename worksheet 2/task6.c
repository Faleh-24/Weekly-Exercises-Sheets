/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 11/03/2026
 *Description: Secure key generation (task 6)
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

    int max, randomNum;

    // seed random generator
    srand(time(NULL));

    // input limit
    printf("Enter maximum value: ");
    scanf("%d", &max);

    // generate number
    randomNum = rand() % (max + 1);

    // output result
    printf("Random number = %d\n", randomNum);

    return 0;
}

