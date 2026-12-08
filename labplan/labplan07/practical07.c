/*
 * Practical 7: Arithmetic, Relational, Logical, Assignment, Increment/Decrement,
 * and Bitwise Operators
 */

#include <stdio.h>

int main(void) {
    int a, b, x;

    printf("Enter two integers (a and b): ");
    scanf("%d %d", &a, &b);

    /* 1. Arithmetic Operators */
    printf("\n=== 1. Arithmetic Operators ===\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    if (b != 0) {
        printf("a / b = %d\n", a / b);
        printf("a %% b = %d\n", a % b);
    } else {
        printf("a / b and a %% b cannot be evaluated (division by zero).\n");
    }

    /* 2. Relational Operators (1 = True, 0 = False) */
    printf("\n=== 2. Relational Operators (1 = True, 0 = False) ===\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    /* 3. Logical Operators */
    printf("\n=== 3. Logical Operators ===\n");
    printf("(a > 0 && b > 0) : %d\n", (a > 0 && b > 0));
    printf("(a > 0 || b > 0) : %d\n", (a > 0 || b > 0));
    printf("!(a == b)        : %d\n", !(a == b));

    /* 4. Assignment Operators */
    printf("\n=== 4. Assignment Operators ===\n");
    x = a;
    printf("Initial x = a -> %d\n", x);
    x += b;
    printf("x += b        -> %d\n", x);
    x -= b;
    printf("x -= b        -> %d\n", x);
    x *= 2;
    printf("x *= 2        -> %d\n", x);
    if (b != 0) {
        x /= b;
        printf("x /= b        -> %d\n", x);
        x %= b;
        printf("x %%= b        -> %d\n", x);
    }

    /* 5. Increment and Decrement Operators */
    printf("\n=== 5. Increment & Decrement Operators ===\n");
    x = a;
    printf("Starting x = %d\n", x);
    printf("Post-increment (x++) prints %d", x++);
    printf(", then x becomes %d\n", x);
    printf("Pre-increment  (++x) increments first, prints %d\n", ++x);
    printf("Post-decrement (x--) prints %d", x--);
    printf(", then x becomes %d\n", x);
    printf("Pre-decrement  (--x) decrements first, prints %d\n", --x);

    /* 6. Bitwise Operators */
    printf("\n=== 6. Bitwise Operators ===\n");
    printf("a & b  (Bitwise AND)        = %d\n", a & b);
    printf("a | b  (Bitwise OR)         = %d\n", a | b);
    printf("a ^ b  (Bitwise XOR)        = %d\n", a ^ b);
    printf("~a     (Bitwise NOT)        = %d\n", ~a);
    printf("a << 1 (Left shift by 1)    = %d\n", a << 1);
    printf("a >> 1 (Right shift by 1)   = %d\n", a >> 1);

    return 0;
}
