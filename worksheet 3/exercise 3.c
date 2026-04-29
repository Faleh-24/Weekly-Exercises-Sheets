/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 12/03/2026
 *Description: System authentication (exercise 3)
 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

    int number, guess;

    // generate random number
    srand(time(NULL));
    number = rand() % 100 + 1;

    // first attempt
    printf("Guess the number (1-100): ");
    scanf("%d", &guess);

    if (guess == number) {
        printf("Correct!\n");
    }
    else {

        if (guess > number) printf("Too high\n");
        else printf("Too low\n");

        // second attempt
        printf("Try again: ");
        scanf("%d", &guess);

        if (guess == number) {
            printf("Correct!\n");
        }
        else {

            if (guess > number) printf("Too high\n");
            else printf("Too low\n");

            // third attempt
            printf("Last try: ");
            scanf("%d", &guess);

            if (guess == number) {
                printf("Correct!\n");
            }
            else {
                printf("Failed! The number was %d\n", number);
            }
        }
    }

    return 0;
}
