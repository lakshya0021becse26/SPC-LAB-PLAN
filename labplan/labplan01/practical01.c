/*
 * Practical 1: "Hello, World!", C Program Structure, Preprocessors & Compilation Flow
 * Course: Structured Programming Concepts (26CSE0105) | Lab Plan: Lect. No. 1-2
 *
 * 1. BASIC C PROGRAM STRUCTURE:
 *    - Preprocessor Directives : Lines beginning with '#' (e.g., #include <stdio.h>)
 *                                processed before actual compilation begins.
 *    - main() Function         : Mandatory entry point where program execution starts.
 *    - Statements              : Executable instructions inside { } ending with ';'.
 *    - Return Statement        : 'return 0;' exits main() and signals success to OS.
 *
 * 2. HOW THE PREPROCESSOR WORKS (#include):
 *    - Before the compiler translates C code, the C Preprocessor runs on the source.
 *    - '#include <stdio.h>' instructs the preprocessor to locate the standard
 *      header file 'stdio.h' in system directories and paste its function
 *      declarations (like printf and scanf) into this translation unit.
 *    - The preprocessor also removes comments and expands #define macros.
 *
 * 3. FOUR STAGES OF C COMPILATION FLOW (gcc practical1.c -o practical1):
 *    Stage 1 - Preprocessing (gcc -E practical1.c -o practical1.i):
 *              Expands #include headers and macros, strips comments -> '.i' file.
 *    Stage 2 - Compilation   (gcc -S practical1.i -o practical1.s):
 *              Checks syntax/semantics and generates assembly code -> '.s' file.
 *    Stage 3 - Assembly      (gcc -c practical1.s -o practical1.o):
 *              Converts assembly into machine-level object code -> '.o' file.
 *    Stage 4 - Linking       (gcc practical1.o -o practical1):
 *              Links object code with C standard library (printf) -> executable.
 */

#include <stdio.h> /* Preprocessor directive: includes standard I/O declarations */

/* Program execution begins in main(); 'void' means it takes no arguments */
int main(void) {
    /* Statement calling printf() from stdio.h to display output on the screen */
    printf("Hello, World!\n");

    /* Return 0 to the operating system to indicate successful execution */
    return 0;
}
