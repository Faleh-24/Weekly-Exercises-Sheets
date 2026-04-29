/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 12/03/2026
 *Description: Signal classification (exercise 4)
 */
#include <stdio.h>

int main() {

    int grade;
    int category;

    // input
    printf("Enter grade: ");
    scanf("%d", &grade);

    // validation
    if (grade < 0 || grade > 100) {
        printf("Invalid input\n");
    }
    else {

        category = grade / 10;

        switch (category) {

        case 10:
        case 9:
        case 8:
            printf("Grade = A\n");
            break;

        case 7:
        case 6:
            printf("Grade = B\n");
            break;

        case 5:
        case 4:
            printf("Grade = C\n");
            break;

        case 3:
            printf("Grade = D\n");
            break;

        default:
            printf("Grade = F\n");
        }
    }

    return 0;
}