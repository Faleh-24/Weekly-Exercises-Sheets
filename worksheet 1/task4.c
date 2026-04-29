/*
 *File name: main.c
 *Author: Faleh Alazemi
 *Date: 10/03/2026
 *Description: The speed converter (task 4)
 */

#include <stdio.h>

int main() {

    float speed_ms;
    float speed_mph;

    // ask user for input
    printf("Enter speed in m/s: ");
    scanf("%f", &speed_ms);

    // convert value
    speed_mph = speed_ms * 2.23694;

    // show result
    printf("Speed in mph = %.2f\n", speed_mph);

    return 0;
}
