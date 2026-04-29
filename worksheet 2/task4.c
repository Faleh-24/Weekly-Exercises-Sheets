/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 11/03/2026
 *Description: Structural engineering calculations (task 4)
 */
#include <stdio.h>
#include <math.h>

int main() {

    double h, l, hyp;
    double area, perimeter;

    // input values
    printf("Enter height: ");
    scanf("%lf", &h);

    printf("Enter length: ");
    scanf("%lf", &l);

    // compute hypotenuse
    hyp = sqrt((h*h) + (l*l));

    // compute area and perimeter
    area = 0.5 * h * l;
    perimeter = h + l + hyp;

    // display results
    printf("Hypotenuse = %.2lf\n", hyp);
    printf("Area = %.2lf\n", area);
    printf("Perimeter = %.2lf\n", perimeter);

    return 0;
}
