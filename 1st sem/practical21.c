/*
 * Practical 21: Storage Classes in C (auto, static, register, extern)
 */

#include <stdio.h>

/* Demonstrates 'auto' (default local storage) and 'static' (retains value across calls) */
void demonstrateAutoAndStatic(int callNumber) {
    auto int autoVar = 0;      /* Re-initialized to 0 on every function call */
    static int staticVar = 0;  /* Initialized once; retains value across calls */

    autoVar++;
    staticVar++;

    printf("Call %d -> autoVar = %d, staticVar = %d\n", callNumber, autoVar, staticVar);
}

/* Uses 'extern' to reference globalCounter defined later in the file */
void updateExternVariable(void) {
    extern int globalCounter;
    globalCounter += 25;
    printf("Inside updateExternVariable(): globalCounter = %d\n", globalCounter);
}

int main(void) {
    /* 1. auto and static storage classes */
    printf("=== 1. auto and static Storage Classes ===\n");
    for (int i = 1; i <= 3; i++) {
        demonstrateAutoAndStatic(i);
    }

    /* 2. register storage class (hint to compiler to store in CPU register for fast access) */
    printf("\n=== 2. register Storage Class ===\n");
    register int loopCounter;
    int sum = 0;
    for (loopCounter = 1; loopCounter <= 5; loopCounter++) {
        sum += loopCounter;
    }
    printf("Sum using 'register int loopCounter' (1 to 5) = %d\n", sum);
    /* Note: Address-of operator (&loopCounter) is not allowed on register variables. */

    /* 3. extern storage class */
    printf("\n=== 3. extern Storage Class ===\n");
    extern int globalCounter; /* Declaration referring to variable defined below main() */
    printf("Initial globalCounter via extern = %d\n", globalCounter);
    updateExternVariable();
    printf("After update, globalCounter      = %d\n", globalCounter);

    return 0;
}

/* Definition of the external variable referenced using 'extern' above */
int globalCounter = 100;
