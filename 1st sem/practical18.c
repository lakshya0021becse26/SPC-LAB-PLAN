/*
 * Practical 18:
 *   (a) Print the first 10 Fibonacci numbers
 *   (b) Find the sum of even numbers up to N
 *   (c) Demonstrate break, continue, and goto statements inside loops
 */

#include <stdio.h>

int main(void) {
    /* (a) Print the first 10 Fibonacci numbers */
    printf("=== (a) First 10 Fibonacci Numbers ===\n");
    int first = 0, second = 1, next;
    for (int i = 1; i <= 10; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n\n");

    /* (b) Sum of even numbers up to N */
    printf("=== (b) Sum of Even Numbers up to N ===\n");
    int n;
    long evenSum = 0;

    printf("Enter a positive integer N: ");
    scanf("%d", &n);

    if (n < 1) {
        printf("N should be at least 1. Sum of even numbers = 0\n\n");
    } else {
        for (int i = 2; i <= n; i += 2) {
            evenSum += i;
        }
        printf("Sum of even numbers from 1 to %d = %ld\n\n", n, evenSum);
    }

    /* (c) Demonstrate continue, break, and goto inside loops */
    printf("=== (c) Demonstration of continue, break, and goto ===\n");

    /* continue: skip printing multiples of 3 */
    printf("Using 'continue' (1 to 10, skipping multiples of 3): ");
    for (int i = 1; i <= 10; i++) {
        if (i % 3 == 0) {
            continue; /* Skip rest of the current iteration */
        }
        printf("%d ", i);
    }
    printf("\n");

    /* break: stop the loop early when i == 6 */
    printf("Using 'break' (stop loop when i reaches 6): ");
    for (int i = 1; i <= 10; i++) {
        if (i == 6) {
            break; /* Exit the loop immediately */
        }
        printf("%d ", i);
    }
    printf("\n");

    /* goto: exit nested loops cleanly to a target label */
    printf("Using 'goto' to exit nested loops when (i == 2 && j == 2):\n");
    for (int i = 1; i <= 3; i++) {
        for (int j = 1; j <= 3; j++) {
            printf("  Checking pair (%d, %d)\n", i, j);
            if (i == 2 && j == 2) {
                goto found_target; /* Jump directly out of both loops */
            }
        }
    }

found_target:
    printf("  Jumped to 'found_target' label via goto!\n");

    return 0;
}
