/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 15/03/2026
 *Description: The greeting module (exercise 1)
 */
#include <stdio.h>

// function prototype
void print_welcome_message();

int main() {

    // call function
    print_welcome_message();

    return 0;
}

// function definition
void print_welcome_message() {

    printf("****************************************\n");
    printf("*     ENGINEERING CALCULATOR v1.0      *\n");
    printf("*     System Ready. Awaiting Input.    *\n");
    printf("****************************************\n");
}
