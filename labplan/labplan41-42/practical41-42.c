#include <stdio.h>

void demonstrateAutoAndStatic(int callNumber) {
    auto int autoVar = 0;
    static int staticVar = 0;

    autoVar++;
    staticVar++;

    printf("Call %d -> autoVar = %d, staticVar = %d\n", callNumber, autoVar, staticVar);
}

void updateExternVariable() {
    extern int globalCounter;
    globalCounter += 25;
    printf("Inside updateExternVariable(): globalCounter = %d\n", globalCounter);
}

int main() {
    printf("=== 1. auto and static Storage Classes ===\n");
    for (int i = 1; i <= 3; i++) {
        demonstrateAutoAndStatic(i);
    }

    printf("\n=== 2. register Storage Class ===\n");
    register int loopCounter;
    int sum = 0;
    for (loopCounter = 1; loopCounter <= 5; loopCounter++) {
        sum += loopCounter;
    }
    printf("Sum using 'register int loopCounter' (1 to 5) = %d\n", sum);

    printf("\n=== 3. extern Storage Class ===\n");
    extern int globalCounter;
    printf("Initial globalCounter via extern = %d\n", globalCounter);
    updateExternVariable();
    printf("After update, globalCounter      = %d\n", globalCounter);

    return 0;
}

int globalCounter = 100;
