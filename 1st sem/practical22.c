/*
 * Practical 22:
 *   (a) 1D Array: Student marks (total, average, highest, lowest)
 *   (b) 2D Array: Matrix addition
 */

#include <stdio.h>

#define MAX_STUDENTS 100
#define MAX_DIM 10

int main(void) {
    /* Part (a): 1D Array for Student Marks */
    int n;
    float marks[MAX_STUDENTS];
    float total = 0.0f, average = 0.0f, highest = 0.0f, lowest = 0.0f;

    printf("=== Part (a): Student Marks Analysis (1D Array) ===\n");
    printf("Enter number of students (1 to %d): ", MAX_STUDENTS);
    scanf("%d", &n);

    if (n < 1 || n > MAX_STUDENTS) {
        printf("Invalid number of students.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Enter marks for Student %d: ", i + 1);
        scanf("%f", &marks[i]);
        total += marks[i];
        if (i == 0) {
            highest = marks[i];
            lowest = marks[i];
        } else {
            if (marks[i] > highest) {
                highest = marks[i];
            }
            if (marks[i] < lowest) {
                lowest = marks[i];
            }
        }
    }

    average = total / n;

    printf("\n--- Marks Summary ---\n");
    printf("Total Marks   : %.2f\n", total);
    printf("Average Marks : %.2f\n", average);
    printf("Highest Marks : %.2f\n", highest);
    printf("Lowest Marks  : %.2f\n\n", lowest);

    /* Part (b): 2D Array for Matrix Addition */
    int rows, cols;
    int matA[MAX_DIM][MAX_DIM], matB[MAX_DIM][MAX_DIM], sumMat[MAX_DIM][MAX_DIM];

    printf("=== Part (b): Matrix Addition (2D Array) ===\n");
    printf("Enter number of rows and columns (1 to %d): ", MAX_DIM);
    scanf("%d %d", &rows, &cols);

    if (rows < 1 || rows > MAX_DIM || cols < 1 || cols > MAX_DIM) {
        printf("Invalid matrix dimensions.\n");
        return 1;
    }

    printf("\nEnter elements of Matrix A (%dx%d):\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("A[%d][%d]: ", i, j);
            scanf("%d", &matA[i][j]);
        }
    }

    printf("\nEnter elements of Matrix B (%dx%d):\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("B[%d][%d]: ", i, j);
            scanf("%d", &matB[i][j]);
        }
    }

    /* Perform addition */
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            sumMat[i][j] = matA[i][j] + matB[i][j];
        }
    }

    printf("\nResultant Matrix (A + B):\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%5d ", sumMat[i][j]);
        }
        printf("\n");
    }

    return 0;
}
