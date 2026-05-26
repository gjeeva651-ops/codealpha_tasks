#include <stdio.h>

#define MAX 10

// Function for matrix addition
void addMatrix(int a[MAX][MAX], int b[MAX][MAX], int r, int c) {
    int sum[MAX][MAX];

    printf("\nMatrix Addition Result:\n");

    for(int i = 0; i < r; i++) {
        for(int j = 0; j < c; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
}

// Function for matrix multiplication
void multiplyMatrix(int a[MAX][MAX], int b[MAX][MAX], int r1, int c1, int c2) {
    int mul[MAX][MAX];

    printf("\nMatrix Multiplication Result:\n");

    for(int i = 0; i < r1; i++) {
        for(int j = 0; j < c2; j++) {
            mul[i][j] = 0;

            for(int k = 0; k < c1; k++) {
                mul[i][j] += a[i][k] * b[k][j];
            }

            printf("%d ", mul[i][j]);
        }
        printf("\n");
    }
}

// Function for transpose
void transposeMatrix(int a[MAX][MAX], int r, int c) {
    printf("\nTranspose of Matrix:\n");

    for(int i = 0; i < c; i++) {
        for(int j = 0; j < r; j++) {
            printf("%d ", a[j][i]);
        }
        printf("\n");
    }
}

int main() {
    int a[MAX][MAX], b[MAX][MAX];
    int r1, c1, r2, c2;

    // Input matrix sizes
    printf("Enter rows and columns for Matrix A: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns for Matrix B: ");
    scanf("%d %d", &r2, &c2);

    // Input Matrix A
    printf("\nEnter elements of Matrix A:\n");
    for(int i = 0; i < r1; i++) {
        for(int j = 0; j < c1; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    // Input Matrix B
    printf("\nEnter elements of Matrix B:\n");
    for(int i = 0; i < r2; i++) {
        for(int j = 0; j < c2; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    // Matrix Addition
    if(r1 == r2 && c1 == c2) {
        addMatrix(a, b, r1, c1);
    } else {
        printf("\nMatrix Addition not possible!\n");
    }

    // Matrix Multiplication
    if(c1 == r2) {
        multiplyMatrix(a, b, r1, c1, c2);
    } else {
        printf("\nMatrix Multiplication not possible!\n");
    }

    // Transpose of Matrix A
    transposeMatrix(a, r1, c1);

    return 0;
}
