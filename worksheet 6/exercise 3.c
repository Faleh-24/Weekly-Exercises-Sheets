/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 17/03/2026
 *Description: Using pointers to "return" multiple values (exercise 3)
 */
#include <stdio.h>

// function prototype
void split_time(long total_sec, int *hr, int *min, int *sec);

int main() {

    int hours, minutes, seconds;
    long total;

    // input
    printf("Enter total seconds: ");
    scanf("%ld", &total);

    // function call
    split_time(total, &hours, &minutes, &seconds);

    // output
    printf("Time: %d:%d:%d\n", hours, minutes, seconds);

    return 0;
}

// function definition
void split_time(long total_sec, int *hr, int *min, int *sec) {

    *hr = total_sec / 3600;

    long remaining = total_sec % 3600;

    *min = remaining / 60;

    *sec = remaining % 60;
}