/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 17/03/2026
 *Description: Engineering application of pointers (exercise 4)
 */
#include <stdio.h>
#include <math.h>

// prototype
void calculate_rlc(double R, double L, double C, double omega,
                   double *impedance, double *phase);

int main() {

    double R, L, C, omega;
    double Z, phi;

    // input
    printf("Enter R, L, C, omega: ");
    scanf("%lf %lf %lf %lf", &R, &L, &C, &omega);

    // function call
    calculate_rlc(R, L, C, omega, &Z, &phi);

    // output
    printf("Impedance = %.2lf\n", Z);
    printf("Phase angle = %.2lf\n", phi);

    return 0;
}

// function definition
void calculate_rlc(double R, double L, double C, double omega,
                   double *impedance, double *phase) {

    double Z_calc = sqrt(R*R + pow((omega*L - 1/(omega*C)), 2));
    double phi_calc = acos(R / Z_calc);

    *impedance = Z_calc;
    *phase = phi_calc;
}