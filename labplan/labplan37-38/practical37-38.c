#include <stdio.h>

int isPrime(int num) {
    if (num < 2) {
        return 0;
    }
    for (int i = 2; i <= num / i; i++) {
        if (num % i == 0) {
            return 0;
        }
    }
    return 1;
}

int main() {
    int start, end, count = 0;

    printf("Enter the lower bound of the interval: ");
    scanf("%d", &start);

    printf("Enter the upper bound of the interval: ");
    scanf("%d", &end);

    if (start > end) {
        int temp = start;
        start = end;
        end = temp;
    }

    printf("\nPrime numbers between %d and %d:\n", start, end);
    for (int n = start; n <= end; n++) {
        if (isPrime(n)) {
            printf("%d ", n);
            count++;
        }
    }

    if (count == 0) {
        printf("None found.");
    }
    printf("\nTotal prime numbers found: %d\n", count);

    return 0;
}
