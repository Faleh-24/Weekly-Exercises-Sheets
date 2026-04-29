/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 12/03/2026
 *Description: Sensor data analysis (exercise 1)
 */
#include <stdio.h>

int main() {

    int n1, n2, n3, n4;
    int min;

    // input values
    printf("Enter 4 numbers: ");
    scanf("%d %d %d %d", &n1, &n2, &n3, &n4);

    // assume first is smallest
    min = n1;

    // compare step by step
    if (n2 < min) min = n2;
    if (n3 < min) min = n3;
    if (n4 < min) min = n4;

    // output result
    printf("Minimum value = %d\n", min);

    return 0;
}
