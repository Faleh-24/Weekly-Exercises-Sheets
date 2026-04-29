/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 14/03/2026
 *Description: Signal strength analysis (exercise 2)
 */
#include <stdio.h>

int main() {

    float signals[8] = {88.5, 92.1, 85.0, 95.3, 89.9, 91.2, 84.8, 90.5};
    float min, max, sum = 0, avg;
    int i;

    // initialize min and max
    min = signals[0];
    max = signals[0];

    // process array
    for (i = 0; i < 8; i++) {

        if (signals[i] < min)
            min = signals[i];

        if (signals[i] > max)
            max = signals[i];

        sum += signals[i];
    }

    // compute average
    avg = sum / 8;

    // display results
    printf("Minimum = %.1f\n", min);
    printf("Maximum = %.1f\n", max);
    printf("Average = %.2f\n", avg);

    return 0;
}
