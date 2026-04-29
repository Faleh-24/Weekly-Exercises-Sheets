/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 11/03/2026
 *Description: Signal processing analysis (task 5)
 */
#include <stdio.h>
#include <math.h>

int main() {

    double start, interval;
    double x, fx;
    int i;

    const double PI = 3.14159265;

    // input values
    printf("Enter start value: ");
    scanf("%lf", &start);

    printf("Enter interval: ");
    scanf("%lf", &interval);

    printf("\nValue of x    Value of f(x)\n");

    // loop for 4 values
    for (i = 0; i < 4; i++) {

        x = start + (i * interval);

        fx = 3*sin(PI * x) + 2*cos(PI * x);

        printf("%.2lf         %.4lf\n", x, fx);
    }

    return 0;
}
