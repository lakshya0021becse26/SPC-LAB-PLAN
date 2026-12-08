#include <stdio.h>

int main() {
    int num, temp, digits = 0;
    long sum = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("%d is NOT an Armstrong number (negative numbers are not Armstrong numbers).\n", num);
        return 0;
    }

    if (num == 0) {
        digits = 1;
    } else {
        for (temp = num; temp > 0; temp /= 10) {
            digits++;
        }
    }

    for (temp = num; temp > 0; temp /= 10) {
        int digit = temp % 10;
        long power = 1;

        for (int i = 0; i < digits; i++) {
            power *= digit;
        }
        sum += power;
    }

    if (sum == num) {
        printf("%d IS an Armstrong number.\n", num);
    } else {
        printf("%d is NOT an Armstrong number (sum of powers = %ld).\n", num, sum);
    }

    return 0;
}
