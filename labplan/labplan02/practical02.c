/*
 * Practical 2: Basic C Syntax, Comments, and main() Function Structure
 *
 * A C program consists of:
 * 1. Preprocessor directives (e.g., #include <stdio.h>)
 * 2. Comments (ignored by the compiler, used for documentation)
 * 3. The main() function (the starting point of execution)
 * 4. Statements ending with a semicolon (;)
 */

#include <stdio.h> // Standard Input-Output header file for printf()

/*
 * main() is the entry point of every C program.
 * 'int' indicates it returns an integer status code to the OS.
 * 'void' indicates it accepts no command-line arguments here.
 */
int main(void) {
    // Single-line comment: Print the greeting message to the screen
    printf("Hello, C!\n");

    /*
     * Multi-line comment:
     * Returning 0 tells the operating system that the program
     * finished executing successfully without errors.
     */
    return 0;
}
