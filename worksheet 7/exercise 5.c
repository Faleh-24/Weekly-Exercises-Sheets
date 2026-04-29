/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 20/03/2026
 *Description: Cylinder data processing and file handling with structures(exercise 5)
 */
#include <stdio.h>
#include <math.h>

#define PI 3.14159

// structure
typedef struct {
    double radius;
    double height;
    double volume;
} Cylinder;

int main() {

    Cylinder c;
    FILE *fp;

    // input
    printf("Enter radius and height: ");
    scanf("%lf %lf", &c.radius, &c.height);

    // calculate volume (m^3 → litres)
    c.volume = PI * c.radius * c.radius * c.height * 1000;

    // open file
    fp = fopen("cylinder.txt", "w");

    if (fp == NULL) {
        printf("Error opening file\n");
        return 1;
    }

    // write to file
    fprintf(fp, "Radius: %.2lf\n", c.radius);
    fprintf(fp, "Height: %.2lf\n", c.height);
    fprintf(fp, "Volume (litres): %.2lf\n", c.volume);

    // close file
    fclose(fp);

    printf("Data written to file successfully\n");

    return 0;
}
