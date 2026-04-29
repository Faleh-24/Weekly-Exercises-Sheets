/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 12/03/2026
 *Description: Character case conversion (exercise 8)
 */
#include <stdio.h>

int main() {

    char ch;

    // input
    printf("Enter a character: ");
    scanf(" %c", &ch);

    // check and convert
    if (ch >= 'A' && ch <= 'Z') {
        printf("Uppercase: %c\n", ch);
    }
    else {
        ch = ch - 32;
        printf("Converted to uppercase: %c\n", ch);
    }

    return 0;
}
