/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 20/03/2026
 *Description: Age calculation using structures and time functions (exercise 2)
 */
#include <stdio.h>
#include <time.h>

// structure
struct Date {
    int day, month, year;
};

// function prototype
struct Date calculate_age(struct Date dob);

int main() {

    struct Date dob, age;

    // input
    printf("Enter birth date (dd mm yyyy): ");
    scanf("%d %d %d", &dob.day, &dob.month, &dob.year);

    // function call
    age = calculate_age(dob);

    // output
    printf("Age: %d years, %d months, %d days\n",
           age.year, age.month, age.day);

    return 0;
}

// function definition
struct Date calculate_age(struct Date dob) {

    struct Date age;

    time_t t = time(NULL);
    struct tm *now = localtime(&t);

    int c_day = now->tm_mday;
    int c_month = now->tm_mon + 1;
    int c_year = now->tm_year + 1900;

    age.year = c_year - dob.year;
    age.month = c_month - dob.month;
    age.day = c_day - dob.day;

    // adjust negatives
    if (age.day < 0) {
        age.day += 30;
        age.month--;
    }

    if (age.month < 0) {
        age.month += 12;
        age.year--;
    }

    return age;
}
