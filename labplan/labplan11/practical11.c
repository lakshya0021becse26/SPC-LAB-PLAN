/*
 * Practical 11: Sum of First n Natural Numbers Using a while Loop
 */

#include <stdio.h>

int main(void) {
    int n, i = 1;
    long sum = 0;

    printf("Enter a positive integer n: ");
    scanf("%d", &n);

    /* Validate that input is a positive natural number */
    if (n < 1) {
        printf("Please enter a natural number (1 or greater).\n");
        return 1;
    }

    /* Accumulate sum from 1 to n using a while loop */
    while (i <= n) {
        sum += i;
        i++;
    }

    printf("Sum of the first %d natural numbers = %ld\n", n, sum);

    return 0;
}
