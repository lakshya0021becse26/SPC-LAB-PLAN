/*
 * Practical 25: Find and Display the Transpose of a Matrix Using a 2D Array
 */

#include <stdio.h>

#define MAX_DIM 10

int main(void) {
    int rows, cols;
    int matrix[MAX_DIM][MAX_DIM], transpose[MAX_DIM][MAX_DIM];

    printf("Enter rows and columns of the matrix (1 to %d): ", MAX_DIM);
    scanf("%d %d", &rows, &cols);

    if (rows < 1 || rows > MAX_DIM || cols < 1 || cols > MAX_DIM) {
        printf("Invalid matrix dimensions.\n");
        return 1;
    }

    printf("\nEnter matrix elements (%dx%d):\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }

    /* Compute transpose: swap rows and columns */
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            transpose[j][i] = matrix[i][j];
        }
    }

    printf("\nOriginal Matrix (%dx%d):\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%5d ", matrix[i][j]);
        }
        printf("\n");
    }

    printf("\nTranspose of Matrix (%dx%d):\n", cols, rows);
    for (int i = 0; i < cols; i++) {
        for (int j = 0; j < rows; j++) {
            printf("%5d ", transpose[i][j]);
        }
        printf("\n");
    }

    return 0;
}
