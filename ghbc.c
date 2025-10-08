#include <stdio.h>

#define SIZE 3  // Change to 2 for 2x2, 3 for 3x3

void inputMatrix(int matrix[SIZE][SIZE], int num) {
    printf("Enter elements of Matrix %d (%dx%d):\n", num, SIZE, SIZE);
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
}

void printMatrix(int matrix[SIZE][SIZE], const char* title) {
    printf("\n%s:\n", title);
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            printf("%4d", matrix[i][j]);
        }
        printf("\n");
    }
}

void addMatrices(int result[SIZE][SIZE], int A[SIZE][SIZE], int B[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++)
        for (int j = 0; j < SIZE; j++)
            result[i][j] = A[i][j] + B[i][j];
}

void multiplyMatrices(int result[SIZE][SIZE], int A[SIZE][SIZE], int B[SIZE][SIZE]) {
    // Initialize result to 0
    for (int i = 0; i < SIZE; i++)
        for (int j = 0; j < SIZE; j++)
            result[i][j] = 0;

    // Matrix multiplication
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            for (int k = 0; k < SIZE; k++) {
                result[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}

int main() {
    int A[SIZE][SIZE], B[SIZE][SIZE], sum[SIZE][SIZE], product[SIZE][SIZE];

    // Input
    inputMatrix(A, 1);
    inputMatrix(B, 2);

    // Addition
    addMatrices(sum, A, B);
    printMatrix(sum, "Matrix Addition Result");

    // Multiplication (Challenge)
    multiplyMatrices(product, A, B);
    printMatrix(product, "Matrix Multiplication Result");

    return 0;
}
