/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 14/03/2026
 *Description: Sensor array initialization (exercise 1)
 */
#include <stdio.h>

int main() {

    double sensors[10];
    int i;

    // initialize values
    for (i = 0; i < 10; i++) {
        sensors[i] = -1.0;
    }

    // display values
    printf("Sensor values:\n");

    for (i = 0; i < 10; i++) {
        printf("%.1lf ", sensors[i]);
    }

    return 0;
}
