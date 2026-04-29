/*
*File name: main.c
 *Author: Faleh Alazemi
 *Date: 17/03/2026
 *Description: Dot product of vectors (exercise 6)
 */
#include <stdio.h>

// function prototype
int dot_product(int A[], int B[], int size);

int main() {

    int n, i;
    int A[100], B[100];
    int result;

    // input size
    printf("Enter size: ");
    scanf("%d", &n);

    // input arrays
    printf("Enter elements of A:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &A[i]);
    }

    printf("Enter elements of B:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &B[i]);
    }

    // function call
    result = dot_product(A, B, n);

    // output
    printf("Dot product = %d\n", result);

    return 0;
}

// function definition
int dot_product(int A[], int B[], int size) {

    int sum = 0;
    int i;

    for (i = 0; i < size; i++) {
        sum += A[i] * B[i];
    }

    return sum;
}