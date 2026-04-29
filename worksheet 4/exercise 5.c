/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 14/03/2026
 *Description: Data packet reversal (exercise 5)
 */
#include <stdio.h>

int main() {

    char data[6] = {'P', 'A', 'C', 'K', 'E', 'T'};
    int i;

    printf("Reversed data: ");

    // reverse printing
    for (i = 5; i >= 0; i--) {
        printf("%c ", data[i]);
    }

    return 0;
}
