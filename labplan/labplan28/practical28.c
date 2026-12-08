/*
 * Practical 28: Add Two Complex Numbers Using Structures
 */

#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

/* Adds two complex numbers: (a + bi) + (c + di) = (a + c) + (b + d)i */
struct Complex addComplex(struct Complex c1, struct Complex c2) {
    struct Complex sum;
    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;
    return sum;
}

/* Displays a complex number cleanly with proper + / - sign */
void printComplex(struct Complex c) {
    if (c.imag >= 0.0f) {
        printf("%.2f + %.2fi", c.real, c.imag);
    } else {
        printf("%.2f - %.2fi", c.real, -c.imag);
    }
}

int main(void) {
    struct Complex num1, num2, result;

    printf("Enter real and imaginary parts of 1st complex number: ");
    scanf("%f %f", &num1.real, &num1.imag);

    printf("Enter real and imaginary parts of 2nd complex number: ");
    scanf("%f %f", &num2.real, &num2.imag);

    result = addComplex(num1, num2);

    printf("\nFirst Complex Number  : ");
    printComplex(num1);
    printf("\nSecond Complex Number : ");
    printComplex(num2);
    printf("\nSum                   : ");
    printComplex(result);
    printf("\n");

    return 0;
}
