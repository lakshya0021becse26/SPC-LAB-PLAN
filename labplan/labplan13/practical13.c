/*
 * Practical 13: Count Total Digits in an Integer and Print Its Reverse
 */

#include <stdio.h>

int main(void) {
    long num, temp, reversed = 0;
    int count = 0;
    int isNegative = 0;

    printf("Enter an integer: ");
    scanf("%ld", &num);

    if (num == 0) {
        printf("Total number of digits : 1\n");
        printf("Reversed number        : 0\n");
        return 0;
    }

    if (num < 0) {
        isNegative = 1;
        temp = -num;
    } else {
        temp = num;
    }

    /* Extract digits from right to left to count and build reversed number */
    while (temp > 0) {
        int digit = (int)(temp % 10);      /* Get last digit */
        reversed = reversed * 10 + digit;  /* Append digit to reversed number */
        temp /= 10;                        /* Remove last digit */
        count++;
    }

    if (isNegative) {
        reversed = -reversed;
    }

    printf("Total number of digits : %d\n", count);
    printf("Reversed number        : %ld\n", reversed);

    return 0;
}
