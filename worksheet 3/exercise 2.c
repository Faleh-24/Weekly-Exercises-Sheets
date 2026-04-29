/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 12/03/2026
 *Description: Data sorting (exercise 2)
 */
#include <stdio.h>

int main() {

    int a, b, c, d;
    int temp;

    // input values
    printf("Enter 4 numbers: ");
    scanf("%d %d %d %d", &a, &b, &c, &d);

    // sorting (ascending)
    if (a > b) { temp = a; a = b; b = temp; }
    if (a > c) { temp = a; a = c; c = temp; }
    if (a > d) { temp = a; a = d; d = temp; }

    if (b > c) { temp = b; b = c; c = temp; }
    if (b > d) { temp = b; b = d; d = temp; }

    if (c > d) { temp = c; c = d; d = temp; }

    // output results
    printf("Ascending: %d %d %d %d\n", a, b, c, d);
    printf("Descending: %d %d %d %d\n", d, c, b, a);

    return 0;
}
