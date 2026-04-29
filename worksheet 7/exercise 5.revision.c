/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 20/03/2026
 *Description: Cylinder data processing and file handling with structures(exercise 5, revision)
 */
#include <stdio.h>
#include <math.h>

#include <stdio.h>
#include <math.h>

#define PI 3.14159

typedef struct {
    double radius;
    double height;
    double volume;
} Cylinder;

int main() {

    Cylinder c;
    FILE *fp;

    // open file for reading
    fp = fopen("input.txt", "r");

    if (fp == NULL) {
        printf("Error opening file\n");
        return 1;
    }

    // read from file
    fscanf(fp, "%lf %lf", &c.radius, &c.height);

    fclose(fp);

    // calculate volume (m^3 → litres)
    c.volume = PI * c.radius * c.radius * c.height * 1000;

    // display result
    printf("Radius: %.2lf\n", c.radius);
    printf("Height: %.2lf\n", c.height);
    printf("Volume (litres): %.2lf\n", c.volume);

    return 0;
}
