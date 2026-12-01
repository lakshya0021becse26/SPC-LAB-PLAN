/*
 * Practical 6: Data Types, Type Modifiers, sizeof(), and Sample Arithmetic
 */

#include <stdio.h>

int main(void) {
    /* Basic data types and type modifiers */
    char ch = 'C';
    signed char sChar = -100;
    unsigned char uChar = 250;

    short int sInt = -32000;
    unsigned short int usInt = 65000U;

    int iVar = -100000;
    unsigned int uiVar = 300000U;

    long int lVar = -2000000L;
    unsigned long int ulVar = 4000000UL;

    float fVar = 12.5f;
    double dVar = 123.456789;
    long double ldVar = 987.654321L;

    printf("=== Data Types, Modifiers, Values & Memory Sizes ===\n\n");
    printf("%-22s | %-15s | %s\n", "Data Type", "Sample Value", "Size (bytes)");
    printf("-----------------------------------------------------------\n");
    printf("%-22s | %-15c | %lu\n", "char", ch, (unsigned long)sizeof(ch));
    printf("%-22s | %-15d | %lu\n", "signed char", sChar, (unsigned long)sizeof(sChar));
    printf("%-22s | %-15u | %lu\n", "unsigned char", uChar, (unsigned long)sizeof(uChar));
    printf("%-22s | %-15hd | %lu\n", "short int", sInt, (unsigned long)sizeof(sInt));
    printf("%-22s | %-15hu | %lu\n", "unsigned short int", usInt, (unsigned long)sizeof(usInt));
    printf("%-22s | %-15d | %lu\n", "int", iVar, (unsigned long)sizeof(iVar));
    printf("%-22s | %-15u | %lu\n", "unsigned int", uiVar, (unsigned long)sizeof(uiVar));
    printf("%-22s | %-15ld | %lu\n", "long int", lVar, (unsigned long)sizeof(lVar));
    printf("%-22s | %-15lu | %lu\n", "unsigned long int", ulVar, (unsigned long)sizeof(ulVar));
    printf("%-22s | %-15.2f | %lu\n", "float", fVar, (unsigned long)sizeof(fVar));
    printf("%-22s | %-15.6f | %lu\n", "double", dVar, (unsigned long)sizeof(dVar));
    /* Cast to double for portable printf formatting across Windows MSVCRT */
    printf("%-22s | %-15.6f | %lu\n", "long double", (double)ldVar, (unsigned long)sizeof(ldVar));

    /* Sample arithmetic operations */
    printf("\n=== Sample Arithmetic Operations ===\n");
    short int x = 15, y = 4;
    unsigned int uA = 50U, uB = 12U;
    double dA = 22.5, dB = 3.5;

    printf("short: %hd + %hd = %d\n", x, y, x + y);
    printf("short: %hd - %hd = %d\n", x, y, x - y);
    printf("unsigned: %u * %u = %u\n", uA, uB, uA * uB);
    printf("unsigned: %u / %u = %u (remainder %u)\n", uA, uB, uA / uB, uA % uB);
    printf("double: %.2f / %.2f = %.4f\n", dA, dB, dA / dB);

    return 0;
}
