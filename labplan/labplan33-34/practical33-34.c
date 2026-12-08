#include <stdio.h>

int main() {
    int size = 6;

    printf("=== 6x6 Multiplication Table Pattern ===\n\n");

    for (int i = 1; i <= size; i++) {
        for (int j = 1; j <= size; j++) {
            printf("%2d ", i * j);
        }
        printf("\n");
    }

    return 0;
}
