#include <stdio.h>

int main() {
    int n;
    unsigned long first = 0, second = 1, next;

    printf("Enter the number of terms (n): ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive integer greater than 0.\n");
        return 1;
    }

    printf("Fibonacci series (%d terms): ", n);

    for (int i = 1; i <= n; i++) {
        printf("%lu", first);
        if (i < n) {
            printf(", ");
        }
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");

    return 0;
}
