/*
 * Practical 17: Print the 6x6 Multiplication Table Pattern
 */

#include <stdio.h>

int main(void) {
    int size = 6;

    printf("=== 6x6 Multiplication Table Pattern ===\n\n");

    /* Outer loop controls rows (1 to 6), inner loop controls columns (1 to 6) */
    for (int i = 1; i <= size; i++) {
        for (int j = 1; j <= size; j++) {
            printf("%2d ", i * j);
        }
        printf("\n");
    }

    return 0;
}
