/*
 * Practical 20: Three User-Defined Functions in One Program
 *   (a) Calculate factorial of a number
 *   (b) Check whether a number is prime
 *   (c) Swap two numbers (using pointers)
 */

#include <stdio.h>

/* (a) Returns factorial of n (supports 0 to 12 for 32-bit unsigned long) */
unsigned long calculateFactorial(int n) {
    unsigned long fact = 1UL;
    for (int i = 1; i <= n; i++) {
        fact *= (unsigned long)i;
    }
    return fact;
}

/* (b) Returns 1 if n is prime, 0 otherwise */
int isPrime(int n) {
    if (n < 2) {
        return 0;
    }
    /* Using i <= n / i avoids integer overflow of i * i */
    for (int i = 2; i <= n / i; i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}

/* (c) Swaps the values of two integers via pointers */
void swapNumbers(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

/* Flushes leftover characters from stdin */
void clearInputBuffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}

int main(void) {
    int choice = 0;

    do {
        printf("\n=== Practical 20: User-Defined Functions Menu ===\n");
        printf("1. Calculate Factorial\n");
        printf("2. Check Prime Number\n");
        printf("3. Swap Two Numbers\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input! Please enter a number (1-4).\n");
            clearInputBuffer();
            continue;
        }

        switch (choice) {
            case 1: {
                int num;
                printf("Enter a non-negative integer (0 to 12): ");
                scanf("%d", &num);
                if (num < 0) {
                    printf("Factorial is not defined for negative numbers.\n");
                } else if (num > 12) {
                    printf("Value too large for 32-bit unsigned long (please enter <= 12).\n");
                } else {
                    printf("Factorial of %d = %lu\n", num, calculateFactorial(num));
                }
                break;
            }

            case 2: {
                int num;
                printf("Enter an integer: ");
                scanf("%d", &num);
                if (isPrime(num)) {
                    printf("%d IS a prime number.\n", num);
                } else {
                    printf("%d is NOT a prime number.\n", num);
                }
                break;
            }

            case 3: {
                int x, y;
                printf("Enter two integers (x and y): ");
                scanf("%d %d", &x, &y);
                printf("Before swap: x = %d, y = %d\n", x, y);
                swapNumbers(&x, &y);
                printf("After swap : x = %d, y = %d\n", x, y);
                break;
            }

            case 4:
                printf("Exiting program. Goodbye!\n");
                break;

            default:
                printf("Invalid choice! Please select 1 to 4.\n");
                break;
        }
    } while (choice != 4);

    return 0;
}
