/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 12/03/2026
 *Description: Checksum verification (exercise 7)
 */
#include <stdio.h>
#include <math.h>

int main() {

    int num;
    int h, t, u;
    int sum;

    // input
    printf("Enter a 3-digit number: ");
    scanf("%d", &num);

    // extract digits
    h = num / 100;
    t = (num / 10) % 10;
    u = num % 10;

    // compute sum of cubes
    sum = pow(h, 3) + pow(t, 3) + pow(u, 3);

    // check condition
    if (sum == num)
        printf("Armstrong number\n");
    else
        printf("Not an Armstrong number\n");

    return 0;
}
