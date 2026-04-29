/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 11/03/2026
 *Description: Unit conversion (task 3)
 */
#include <stdio.h>

int main() {

    double mph;
    double kmh;

    // ask for input
    printf("Enter speed in mph: ");
    scanf("%lf", &mph);

    // conversion
    kmh = mph * 1.60934;

    // output result
    printf("Speed in km/h = %.2lf\n", kmh);

    return 0;
}
