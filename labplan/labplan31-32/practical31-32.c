#include <stdio.h>

int main() {
    int rows = 5;

    printf("(a) Pyramid Star Pattern:\n");
    for (int i = 1; i <= rows; i++) {
        for (int space = 1; space <= rows - i; space++) {
            printf(" ");
        }
        for (int star = 1; star <= 2 * i - 1; star++) {
            printf("*");
        }
        printf("\n");
    }

    printf("\n(b) Number Pyramid Pattern:\n");
    for (int i = 1; i <= rows; i++) {
        for (int space = 1; space <= rows - i; space++) {
            printf(" ");
        }
        for (int num = 1; num <= i; num++) {
            printf("%d ", num);
        }
        printf("\n");
    }

    return 0;
}
