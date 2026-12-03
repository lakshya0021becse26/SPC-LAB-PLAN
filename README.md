# Structured Programming Concepts (26CSE0105)

A collection of 1st-semester C programming practical programs following the **Chitkara University** Course Handout & Lab Plan (`26CSE0105`).

## Course Details

- **Programme:** 1st Semester B.E. CSE
- **Institution:** Chitkara University
- **Course Name:** Structured Programming Concepts
- **Course Code:** `26CSE0105`
- **Language:** C (GCC Compiler)
- **Author:** Lakshya Sharma (`lakshya0021.becse26@chitkara.edu.in`)

## Repository Structure

```text
spc/
├── README.md
├── .gitignore
└── 1st sem/
    ├── practical1.c
    ├── practical2.c
    ├── practical3.c
    ├── practical4.c
    ├── practical5.c
    ├── practical6.c
    ├── practical7.c
    ├── practical8.c
    ├── practical9.c
    ├── practical10.c
    ├── practical11.c
    ├── practical12.c
    ├── practical13.c
    ├── practical14.c
    ├── practical15.c
    ├── practical16.c
    ├── practical17.c
    ├── practical18.c
    ├── practical19.c
    ├── practical20.c
    ├── practical21.c
    ├── practical22.c
    ├── practical23.c
    ├── practical24.c
    ├── practical25.c
    ├── practical26.c
    ├── practical27.c
    ├── practical28.c
    ├── practical29.c
    └── practical30.c
```

## Practical Files Mapping (Lab Plan)

| File | Lab Lecture | Program Description |
| :--- | :--- | :--- |
| [`practical1.c`](1st%20sem/practical1.c) | 1–2 | Print `"Hello, World!"`, basic C program structure, preprocessors, and compilation flow |
| [`practical2.c`](1st%20sem/practical2.c) | 3–4 | Print `"Hello, C!"`, single-line & multi-line comments, `main()` function and basic C syntax |
| [`practical3.c`](1st%20sem/practical3.c) | 5–6 | Macros and preprocessor directives (`#define`, `#include <stdio.h>`) and effect of comments |
| [`practical4.c`](1st%20sem/practical4.c) | 7–8 | Take user input for name, age, and marks in three subjects with formatted output |
| [`practical5.c`](1st%20sem/practical5.c) | 9–10 | Variables (`int`, `float`, `char`), `const` constants, naming conventions, and global/local/block scope |
| [`practical6.c`](1st%20sem/practical6.c) | 11–12 | Data types and modifiers (`short`, `long`, `signed`, `unsigned`), `sizeof()`, and sample arithmetic |
| [`practical7.c`](1st%20sem/practical7.c) | 13–14 | Arithmetic, relational, logical, assignment, increment/decrement, and bitwise operators |
| [`practical8.c`](1st%20sem/practical8.c) | 15–16 | Maximum of three numbers using ternary operator (`?:`) and implicit/explicit type casting (`int`, `float`, `char`) |
| [`practical9.c`](1st%20sem/practical9.c) | 17–18 | Evaluate `V = u + a*t`, `S = u*t + 0.5*a*t^2`, `T = 2*a + sqrt(b) + 9*c`, and `H = sqrt(b^2 + p^2)` using `<math.h>` |
| [`practical10.c`](1st%20sem/practical10.c) | 19–20 | Grade calculation using `if-else` / `else-if` ladder and remarks via `switch-case` |
| [`practical11.c`](1st%20sem/practical11.c) | 21–22 | Sum of the first `n` natural numbers using a `while` loop |
| [`practical12.c`](1st%20sem/practical12.c) | 23–24 | Check whether an input integer is an Armstrong number using `for` loops |
| [`practical13.c`](1st%20sem/practical13.c) | 25–26 | Count total digits in an integer and print its reverse |
| [`practical14.c`](1st%20sem/practical14.c) | 27–28 | Generate and print the Fibonacci series up to `n` terms |
| [`practical15.c`](1st%20sem/practical15.c) | 29–30 | Menu-driven `switch-case` program for (i) vowel/consonant check and (ii) positive/negative/zero check |
| [`practical16.c`](1st%20sem/practical16.c) | 31–32 | Print 6-row left-aligned and right-aligned right-angled `*` star triangles |
| [`practical17.c`](1st%20sem/practical17.c) | 33–34 | Print the 6×6 multiplication table pattern |
| [`practical18.c`](1st%20sem/practical18.c) | 35–36 | Print first 10 Fibonacci numbers, sum of even numbers up to `N`, and `continue`/`break`/`goto` in loops |
| [`practical19.c`](1st%20sem/practical19.c) | 37–38 | Display all prime numbers between two given intervals using a user-defined function |
| [`practical20.c`](1st%20sem/practical20.c) | 39–40 | Menu-driven program with user-defined functions for factorial, prime check, and swapping two numbers |
| [`practical21.c`](1st%20sem/practical21.c) | 41–42 | Demonstrate the four C storage classes: `auto`, `static`, `register`, and `extern` |
| [`practical22.c`](1st%20sem/practical22.c) | 43–44 | 1D array student marks analysis (total, average, highest, lowest) and 2D array matrix addition |
| [`practical23.c`](1st%20sem/practical23.c) | 45–46 | Find and display all duplicate elements in an integer array |
| [`practical24.c`](1st%20sem/practical24.c) | 47–48 | Multiply two matrices using multi-dimensional arrays |
| [`practical25.c`](1st%20sem/practical25.c) | 49–50 | Find and display the transpose of a matrix using a 2D array |
| [`practical26.c`](1st%20sem/practical26.c) | 51–52 | Define a `struct` for student details, store records in an array of structures, and display them |
| [`practical27.c`](1st%20sem/practical27.c) | 53–54 | Add two distances in feet and inches using structures (converting 12 inches to 1 foot) |
| [`practical28.c`](1st%20sem/practical28.c) | 55–56 | Add two complex numbers (real and imaginary parts) using structures |
| [`practical29.c`](1st%20sem/practical29.c) | 57–58 | Store and display 5 employees using an array of structures (`emp[5]`) and an array within a structure (`monthlyScores[3]`) |
| [`practical30.c`](1st%20sem/practical30.c) | 59–60 | Menu-driven string operations demonstrating `strlen`, `strcat`, `strcpy`, `strcmp`, and string reversal |

## Compilation & Execution

Compile any practical file from the repository root using `gcc`:

```bash
gcc "1st sem/practical2.c" -o practical2
./practical2
```

> **Note for `practical9.c`:** Because `practical9.c` uses `<math.h>` functions such as `sqrt()`, link the math library with `-lm` on Linux/macOS (or standard GCC setups):
>
> ```bash
> gcc "1st sem/practical9.c" -lm -o practical9
> ./practical9
> ```
