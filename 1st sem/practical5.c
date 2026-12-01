/*
 * Practical 5: Variables, Data Types, Constants, Naming Conventions, and Scope
 */

#include <stdio.h>

/* Global variable: accessible across all functions in this file */
int globalCount = 100;

/* Global constant using 'const' keyword (uppercase convention) */
const float PASSING_PERCENTAGE = 40.0f;

/* Helper function to demonstrate access to global variable and own local variable */
void displayScopeDemo(void) {
    int functionLocal = 25; /* Local to displayScopeDemo() only */
    printf("[Inside displayScopeDemo()] globalCount   = %d\n", globalCount);
    printf("[Inside displayScopeDemo()] functionLocal = %d\n", functionLocal);
}

int main(void) {
    /*
     * Variable Naming Conventions in C:
     * Valid names start with a letter or underscore (_), followed by letters, digits, or _.
     * Invalid examples (would cause errors): 2value, my-var, float (keyword), user name
     */
    int studentAge = 19;          /* camelCase convention */
    int roll_number = 42;         /* snake_case convention */
    float _averageScore = 86.75f; /* Leading underscore (valid, though avoid double __) */
    char gradeLetter = 'A';

    /* Local constant: read-only once initialized */
    const int MAX_ATTEMPTS = 3;

    printf("=== Variables and Constants ===\n");
    printf("studentAge (int)         = %d\n", studentAge);
    printf("roll_number (int)        = %d\n", roll_number);
    printf("_averageScore (float)    = %.2f\n", _averageScore);
    printf("gradeLetter (char)       = %c\n", gradeLetter);
    printf("MAX_ATTEMPTS (const int) = %d\n", MAX_ATTEMPTS);
    printf("PASSING_PERCENTAGE       = %.2f%%\n\n", PASSING_PERCENTAGE);

    /* Scope Demonstration: Global vs Local vs Block Scope */
    printf("=== Scope Demonstration ===\n");
    int scopeVar = 50; /* Local to main() */

    printf("[In main()] globalCount = %d\n", globalCount);
    printf("[In main()] scopeVar    = %d\n", scopeVar);

    /* Inner block scope */
    {
        int blockVar = 10;  /* Exists only inside this { } block */
        int scopeVar = 999; /* Shadows main()'s scopeVar inside this block */

        printf("\n[Inside inner block] blockVar = %d\n", blockVar);
        printf("[Inside inner block] shadowed scopeVar = %d\n", scopeVar);
        printf("[Inside inner block] globalCount = %d\n", globalCount);
    }
    /* blockVar is no longer accessible here */

    printf("\n[Back in main()] scopeVar is still = %d\n", scopeVar);

    /* Modify globalCount and show from another function */
    globalCount += 50;
    printf("\nCalling displayScopeDemo() after updating globalCount:\n");
    displayScopeDemo();

    return 0;
}
