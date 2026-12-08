#include <stdio.h>

int globalCount = 100;
const float PASSING_PERCENTAGE = 40.0f;

void displayScopeDemo() {
    int functionLocal = 25;
    printf("[Inside displayScopeDemo()] globalCount   = %d\n", globalCount);
    printf("[Inside displayScopeDemo()] functionLocal = %d\n", functionLocal);
}

int main() {
    int studentAge = 19;
    int roll_number = 42;
    float _averageScore = 86.75f;
    char gradeLetter = 'A';
    const int MAX_ATTEMPTS = 3;

    printf("=== Variables and Constants ===\n");
    printf("studentAge (int)         = %d\n", studentAge);
    printf("roll_number (int)        = %d\n", roll_number);
    printf("_averageScore (float)    = %.2f\n", _averageScore);
    printf("gradeLetter (char)       = %c\n", gradeLetter);
    printf("MAX_ATTEMPTS (const int) = %d\n", MAX_ATTEMPTS);
    printf("PASSING_PERCENTAGE       = %.2f%%\n\n", PASSING_PERCENTAGE);

    printf("=== Scope Demonstration ===\n");
    int scopeVar = 50;

    printf("[In main()] globalCount = %d\n", globalCount);
    printf("[In main()] scopeVar    = %d\n", scopeVar);

    {
        int blockVar = 10;
        int scopeVar = 999;

        printf("\n[Inside inner block] blockVar = %d\n", blockVar);
        printf("[Inside inner block] shadowed scopeVar = %d\n", scopeVar);
        printf("[Inside inner block] globalCount = %d\n", globalCount);
    }

    printf("\n[Back in main()] scopeVar is still = %d\n", scopeVar);

    globalCount += 50;
    printf("\nCalling displayScopeDemo() after updating globalCount:\n");
    displayScopeDemo();

    return 0;
}
