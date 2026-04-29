/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 15/03/2026
 *Description: The circle calculator (exercise 3)
 */
#include <stdio.h>

const double PI = 3.14159;

// prototypes
double calculate_circumference(double r);
double calculate_area(double r);

int main() {

    double radius, c, a;

    // input
    printf("Enter radius: ");
    scanf("%lf", &radius);

    // function calls
    c = calculate_circumference(radius);
    a = calculate_area(radius);

    // output
    printf("Circumference = %.2lf\n", c);
    printf("Area = %.2lf\n", a);

    return 0;
}

// function definitions
double calculate_circumference(double r) {
    return 2 * PI * r;
}

double calculate_area(double r) {
    return PI * r * r;
}
