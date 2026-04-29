/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 14/03/2026
 *Description: System diagnostics (exercise 3)
 */
#include <stdio.h>

int main() {

    int data[12] = {1, 5, -2, 0, 8, -1, 0, 0, 9, -4, 2, 1};
    int pos = 0, neg = 0, zero = 0;
    int i;

    // process array
    for (i = 0; i < 12; i++) {

        if (data[i] > 0)
            pos++;
        else if (data[i] < 0)
            neg++;
        else
            zero++;
    }

    // display results
    printf("Positive = %d\n", pos);
    printf("Negative = %d\n", neg);
    printf("Zero = %d\n", zero);

    return 0;
}
