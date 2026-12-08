/*
 * Practical 24: Multiply Two Matrices Using Multi-Dimensional Arrays
 */

#include <stdio.h>

#define MAX_DIM 10

void readMatrix(int mat[MAX_DIM][MAX_DIM], int rows, int cols, char name) {
    printf("\nEnter elements of Matrix %c (%dx%d):\n", name, rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%c[%d][%d]: ", name, i, j);
            scanf("%d", &mat[i][j]);
        }
    }
}

void printMatrix(int mat[MAX_DIM][MAX_DIM], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%6d ", mat[i][j]);
        }
        printf("\n");
    }
}

int main(void) {
    int r1, c1, r2, c2;
    int matA[MAX_DIM][MAX_DIM], matB[MAX_DIM][MAX_DIM], product[MAX_DIM][MAX_DIM];

    printf("Enter rows and columns for Matrix A (max %d): ", MAX_DIM);
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns for Matrix B (max %d): ", MAX_DIM);
    scanf("%d %d", &r2, &c2);

    if (r1 < 1 || r1 > MAX_DIM || c1 < 1 || c1 > MAX_DIM ||
        r2 < 1 || r2 > MAX_DIM || c2 < 1 || c2 > MAX_DIM) {
        printf("Invalid matrix dimensions.\n");
        return 1;
    }

    /* Multiplication rule: columns of A must equal rows of B */
    if (c1 != r2) {
        printf("Matrix multiplication not possible! Columns of A (%d) != Rows of B (%d).\n", c1, r2);
        return 1;
    }

    readMatrix(matA, r1, c1, 'A');
    readMatrix(matB, r2, c2, 'B');

    /* Multiply Matrix A and Matrix B */
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            product[i][j] = 0;
            for (int k = 0; k < c1; k++) {
                product[i][j] += matA[i][k] * matB[k][j];
            }
        }
    }

    printf("\nMatrix A:\n");
    printMatrix(matA, r1, c1);

    printf("\nMatrix B:\n");
    printMatrix(matB, r2, c2);

    printf("\nResultant Matrix (A x B) [%dx%d]:\n", r1, c2);
    printMatrix(product, r1, c2);

    return 0;
}
