/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 12/03/2026
 *Description: ALU simulation (exercise 6)
 */
#include <stdio.h>
#include <math.h>

int main() {

    double num1, num2, result;
    char op;

    // input values
    printf("Enter first number: ");
    scanf("%lf", &num1);

    printf("Enter operator (+ - * / %% ^): ");
    scanf(" %c", &op);

    printf("Enter second number: ");
    scanf("%lf", &num2);

    // operation selection
    switch (op) {

    case '+':
        result = num1 + num2;
        break;

    case '-':
        result = num1 - num2;
        break;

    case '*':
        result = num1 * num2;
        break;

    case '/':
        result = num1 / num2;
        break;

    case '%':
        result = (int)num1 % (int)num2;
        break;

    case '^':
        result = pow(num1, num2);
        break;

    default:
        printf("Invalid operator\n");
        return 0;
    }

    // output result
    printf("Result = %.2lf\n", result);

    return 0;
}