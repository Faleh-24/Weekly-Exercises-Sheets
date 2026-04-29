/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 11/03/2026
 *Description: Sensor calibration (task 1)
 */
#include <stdio.h>

int main() {

    // declare variables
    int sensorID = 99;
    float temperature = 12.34;
    char status = 'A';

    // display values
    printf("Sensor ID: %d\n", sensorID);
    printf("Temperature: %.2f\n", temperature);
    printf("Status Code: %c\n", status);

    return 0;
}
