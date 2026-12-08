/*
 * Practical 14: Generate and Print the Fibonacci Series Up to n Terms
 */

#include <stdio.h>

int main(void) {
    int n;
    unsigned long first = 0, second = 1, next;

    printf("Enter the number of terms (n): ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive integer greater than 0.\n");
        return 1;
    }

    printf("Fibonacci series (%d terms): ", n);

    /* Generate each term by summing the previous two terms */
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
