/*
 * Practical 8: Ternary Operator (Max of 3 Numbers) and Type Casting (Implicit & Explicit)
 */

#include <stdio.h>

int main(void) {
    /* Part 1: Maximum of three numbers using the ternary operator (?:) */
    int num1, num2, num3, max;

    printf("=== Part 1: Maximum of Three Numbers (Ternary Operator) ===\n");
    printf("Enter three integers: ");
    scanf("%d %d %d", &num1, &num2, &num3);

    max = (num1 > num2) ? ((num1 > num3) ? num1 : num3)
                        : ((num2 > num3) ? num2 : num3);

    printf("Maximum among %d, %d, and %d is: %d\n\n", num1, num2, num3, max);

    /* Part 2: Implicit Type Casting (Automatic conversion by compiler) */
    printf("=== Part 2: Implicit Type Casting ===\n");
    char ch = 'A';
    int asciiSum = ch + 5;       /* char 'A' (65) automatically promoted to int */
    float promotedFloat = asciiSum; /* int automatically converted to float */
    float decimalNum = 9.75f;
    int truncatedInt = decimalNum;  /* float implicitly truncated to int on assignment */

    printf("char ch = '%c' -> ch + 5 = %d (char promoted to int)\n", ch, asciiSum);
    printf("int %d assigned to float -> %.2f (int promoted to float)\n", asciiSum, promotedFloat);
    printf("float %.2f assigned to int -> %d (fractional part truncated)\n\n", decimalNum, truncatedInt);

    /* Part 3: Explicit Type Casting (Manual conversion using (type)) */
    printf("=== Part 3: Explicit Type Casting ===\n");
    int a = 7, b = 2;
    float exactDivision = (float)a / b; /* Explicitly cast 'a' to float before division */
    float fVal = 66.89f;
    int intPart = (int)fVal;            /* Explicitly cast float to int */
    char convertedChar = (char)intPart; /* Explicitly cast int (66) to char ('B') */

    printf("Without cast: %d / %d = %d (integer division)\n", a, b, a / b);
    printf("With cast   : (float)%d / %d = %.2f\n", a, b, exactDivision);
    printf("(int)%.2f = %d\n", fVal, intPart);
    printf("(char)%d  = '%c' (ASCII value %d)\n", intPart, convertedChar, (int)convertedChar);

    return 0;
}
