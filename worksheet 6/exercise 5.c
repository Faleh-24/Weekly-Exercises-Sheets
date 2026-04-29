/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 17/03/2026
 *Description: Pointers and array parameters (exercise 5)
 */
#include <stdio.h>

#define ARRAYSIZE 10

int arr1[ARRAYSIZE];

// read function
void readarray(int A[], int n) {
    int i;
    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &A[i]);
    }
}

// print function
void printarray(int A[], int n) {
    int i;
    printf("Array elements: ");
    for (i = 0; i < n; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");
}

int main() {

    readarray(arr1, ARRAYSIZE);
    printarray(arr1, ARRAYSIZE);

    return 0;
}
