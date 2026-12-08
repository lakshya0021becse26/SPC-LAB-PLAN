/*
 * Practical 16: Print Left-Aligned and Right-Aligned Right-Angled Star Triangles (6 Rows)
 */

#include <stdio.h>

int main(void) {
    int rows = 6;

    /* (a) Left-aligned right-angled triangle of '*' */
    printf("(a) Left-Aligned Star Pattern:\n");
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }

    printf("\n");

    /* (b) Right-aligned right-angled triangle of '*' */
    printf("(b) Right-Aligned Star Pattern:\n");
    for (int i = 1; i <= rows; i++) {
        /* Print leading spaces */
        for (int space = 1; space <= rows - i; space++) {
            printf(" ");
        }
        /* Print stars */
        for (int star = 1; star <= i; star++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
