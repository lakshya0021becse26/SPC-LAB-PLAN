/*
 * Practical 3: Preprocessor Directives (#include, #define), Macros, and Comments
 */

#include <stdio.h>

/* Symbolic constants defined using #define */
#define PI 3.14159
#define MAX 100
#define PROGRAM_TITLE "Macros & Comments Demonstration"

/* Function-like macro to compute the area of a circle */
#define CIRCLE_AREA(r) (PI * (r) * (r))

int main(void) {
    double radius = 5.0;
    int score = 75;

    printf("=== %s ===\n\n", PROGRAM_TITLE);

    /* Using #define constants and function-like macro */
    printf("Constant PI  = %.5f\n", PI);
    printf("Constant MAX = %d\n", MAX);
    printf("Radius       = %.2f\n", radius);
    printf("Area of circle (using CIRCLE_AREA macro) = %.2f\n\n", CIRCLE_AREA(radius));

    // Demonstrating the effect of comments in code:
    // The compiler ignores everything inside single-line (//) and multi-line comments.
    printf("Initial score = %d\n", score);

    // score = 999;  <-- This single-line comment prevents the assignment from running.

    /*
       score = 0;    <-- This multi-line comment also prevents execution.
       printf("This line is commented out and will never print.\n");
    */

    printf("Score after commented-out statements = %d (unchanged)\n", score);

    if (score <= MAX) {
        printf("Score (%d) is within the MAX limit (%d).\n", score, MAX);
    }

    return 0;
}
