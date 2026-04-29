/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 20/03/2026
 *Description: Student record management(exercise 4)
 */
#include <stdio.h>

#define LEN 50
#define SIZE 3

// nested structures
typedef struct {
    char first_name[LEN];
    char initial;
    char second_name[LEN];
} Person_Name;

typedef struct {
    Person_Name name;
    int id;
    int age;
    char module[LEN];
} Student;

void read_student(Student *s) {
    printf("First name: ");
    scanf("%s", s->name.first_name);

    printf("Initial: ");
    scanf(" %c", &s->name.initial);

    printf("Second name: ");
    scanf("%s", s->name.second_name);

    printf("ID: ");
    scanf("%d", &s->id);

    printf("Age: ");
    scanf("%d", &s->age);

    printf("Module: ");
    scanf("%s", s->module);
}

void display_student(Student s) {
    printf("%s %c %s | ID: %d | Age: %d | Module: %s\n",
           s.name.first_name, s.name.initial, s.name.second_name,
           s.id, s.age, s.module);
}

void display_all(Student arr[], int n) {
    int i;
    printf("\n--- Student List ---\n");
    for (i = 0; i < n; i++) {
        display_student(arr[i]);
    }
}

int main() {

    Student students[SIZE];
    int i;

    // read data
    for (i = 0; i < SIZE; i++) {
        printf("Enter data for student %d:\n", i+1);
        read_student(&students[i]);
    }

    // display all
    display_all(students, SIZE);

    return 0;
}

