#include <stdio.h>

int main() {
    int n, i = 1;
    long sum = 0;

    printf("Enter a positive integer n: ");
    scanf("%d", &n);

    if (n < 1) {
        printf("Please enter a natural number (1 or greater).\n");
        return 1;
    }

    while (i <= n) {
        sum += i;
        i++;
    }

    printf("Sum of the first %d natural numbers = %ld\n", n, sum);

    return 0;
}
