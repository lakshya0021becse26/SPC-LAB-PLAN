# Structured Programming Concepts (26CSE0105)

A collection of 1st-semester C programming practical programs and practical PDFs following the **Chitkara University** Course Handout & Lab Plan (`26CSE0105`).

- **Combined Practical File (Cover + Index + Practicals 01–30):** [`SPC_Practical_File.pdf`](./labplan/SPC_Practical_File.pdf)

## Course Details

- **Programme:** 1st Semester B.E. CSE
- **Institution:** Chitkara University
- **Course Name:** Structured Programming Concepts
- **Course Code:** `26CSE0105`
- **Language:** C (GCC Compiler)
- **Author:** Lakshya Sharma (`lakshya0021.becse26@chitkara.edu.in`)

## Repository Structure

```text
SPC-LAB-PLAN/
├── README.md
├── .gitignore
└── labplan/
    ├── SPC_Practical_File.pdf
    ├── labplan01/
    │   ├── practical01.c
    │   └── practical01.pdf
    ├── ...
    └── labplan30/
        ├── practical30.c
        └── practical30.pdf
```

## Practical Files Mapping (Lab Plan)

| Practical | C Source | PDF Output | Lab Lecture | Program Description |
| :--- | :--- | :--- | :--- | :--- |
| 01 | [`practical01.c`](./labplan/labplan01/practical01.c) | [`practical01.pdf`](./labplan/labplan01/practical01.pdf) | 1–2 | Print `"Hello, World!"`, basic C program structure, preprocessors, and compilation flow |
| 02 | [`practical02.c`](./labplan/labplan02/practical02.c) | [`practical02.pdf`](./labplan/labplan02/practical02.pdf) | 3–4 | Print `"Hello, C!"`, single-line & multi-line comments, `main()` function and basic C syntax |
| 03 | [`practical03.c`](./labplan/labplan03/practical03.c) | [`practical03.pdf`](./labplan/labplan03/practical03.pdf) | 5–6 | Macros and preprocessor directives (`#define`, `#include <stdio.h>`) and effect of comments |
| 04 | [`practical04.c`](./labplan/labplan04/practical04.c) | [`practical04.pdf`](./labplan/labplan04/practical04.pdf) | 7–8 | Take user input for name, age, and marks in three subjects with formatted output |
| 05 | [`practical05.c`](./labplan/labplan05/practical05.c) | [`practical05.pdf`](./labplan/labplan05/practical05.pdf) | 9–10 | Variables (`int`, `float`, `char`), `const` constants, naming conventions, and global/local/block scope |
| 06 | [`practical06.c`](./labplan/labplan06/practical06.c) | [`practical06.pdf`](./labplan/labplan06/practical06.pdf) | 11–12 | Data types and modifiers (`short`, `long`, `signed`, `unsigned`), `sizeof()`, and sample arithmetic |
| 07 | [`practical07.c`](./labplan/labplan07/practical07.c) | [`practical07.pdf`](./labplan/labplan07/practical07.pdf) | 13–14 | Arithmetic, relational, logical, assignment, increment/decrement, and bitwise operators |
| 08 | [`practical08.c`](./labplan/labplan08/practical08.c) | [`practical08.pdf`](./labplan/labplan08/practical08.pdf) | 15–16 | Maximum of three numbers using ternary operator (`?:`) and implicit/explicit type casting (`int`, `float`, `char`) |
| 09 | [`practical09.c`](./labplan/labplan09/practical09.c) | [`practical09.pdf`](./labplan/labplan09/practical09.pdf) | 17–18 | Evaluate `V = u + a*t`, `S = u*t + 0.5*a*t^2`, `T = 2*a + sqrt(b) + 9*c`, and `H = sqrt(b^2 + p^2)` using `<math.h>` |
| 10 | [`practical10.c`](./labplan/labplan10/practical10.c) | [`practical10.pdf`](./labplan/labplan10/practical10.pdf) | 19–20 | Grade calculation using `if-else` / `else-if` ladder and remarks via `switch-case` |
| 11 | [`practical11.c`](./labplan/labplan11/practical11.c) | [`practical11.pdf`](./labplan/labplan11/practical11.pdf) | 21–22 | Sum of the first `n` natural numbers using a `while` loop |
| 12 | [`practical12.c`](./labplan/labplan12/practical12.c) | [`practical12.pdf`](./labplan/labplan12/practical12.pdf) | 23–24 | Check whether an input integer is an Armstrong number using `for` loops |
| 13 | [`practical13.c`](./labplan/labplan13/practical13.c) | [`practical13.pdf`](./labplan/labplan13/practical13.pdf) | 25–26 | Count total digits in an integer and print its reverse |
| 14 | [`practical14.c`](./labplan/labplan14/practical14.c) | [`practical14.pdf`](./labplan/labplan14/practical14.pdf) | 27–28 | Generate and print the Fibonacci series up to `n` terms |
| 15 | [`practical15.c`](./labplan/labplan15/practical15.c) | [`practical15.pdf`](./labplan/labplan15/practical15.pdf) | 29–30 | Menu-driven `switch-case` program for (i) vowel/consonant check and (ii) positive/negative/zero check |
| 16 | [`practical16.c`](./labplan/labplan16/practical16.c) | [`practical16.pdf`](./labplan/labplan16/practical16.pdf) | 31–32 | Print 5-row centered pyramid star pattern and 5-row number pyramid pattern using nested `for` loops |
| 17 | [`practical17.c`](./labplan/labplan17/practical17.c) | [`practical17.pdf`](./labplan/labplan17/practical17.pdf) | 33–34 | Print the 6×6 multiplication table pattern |
| 18 | [`practical18.c`](./labplan/labplan18/practical18.c) | [`practical18.pdf`](./labplan/labplan18/practical18.pdf) | 35–36 | Print first 10 Fibonacci numbers, sum of even numbers up to `N`, and `continue`/`break`/`goto` in loops |
| 19 | [`practical19.c`](./labplan/labplan19/practical19.c) | [`practical19.pdf`](./labplan/labplan19/practical19.pdf) | 37–38 | Display all prime numbers between two given intervals using a user-defined function |
| 20 | [`practical20.c`](./labplan/labplan20/practical20.c) | [`practical20.pdf`](./labplan/labplan20/practical20.pdf) | 39–40 | Menu-driven program with user-defined functions for factorial, prime check, and swapping two numbers |
| 21 | [`practical21.c`](./labplan/labplan21/practical21.c) | [`practical21.pdf`](./labplan/labplan21/practical21.pdf) | 41–42 | Demonstrate the four C storage classes: `auto`, `static`, `register`, and `extern` |
| 22 | [`practical22.c`](./labplan/labplan22/practical22.c) | [`practical22.pdf`](./labplan/labplan22/practical22.pdf) | 43–44 | 1D array student marks analysis (total, average, highest, lowest) and 2D array matrix addition |
| 23 | [`practical23.c`](./labplan/labplan23/practical23.c) | [`practical23.pdf`](./labplan/labplan23/practical23.pdf) | 45–46 | Find and display all duplicate elements in an integer array |
| 24 | [`practical24.c`](./labplan/labplan24/practical24.c) | [`practical24.pdf`](./labplan/labplan24/practical24.pdf) | 47–48 | Multiply two matrices using multi-dimensional arrays |
| 25 | [`practical25.c`](./labplan/labplan25/practical25.c) | [`practical25.pdf`](./labplan/labplan25/practical25.pdf) | 49–50 | Find and display the transpose of a matrix using a 2D array |
| 26 | [`practical26.c`](./labplan/labplan26/practical26.c) | [`practical26.pdf`](./labplan/labplan26/practical26.pdf) | 51–52 | Define a `struct` for student details, store records in an array of structures, and display them |
| 27 | [`practical27.c`](./labplan/labplan27/practical27.c) | [`practical27.pdf`](./labplan/labplan27/practical27.pdf) | 53–54 | Add two distances in feet and inches using structures (converting 12 inches to 1 foot) |
| 28 | [`practical28.c`](./labplan/labplan28/practical28.c) | [`practical28.pdf`](./labplan/labplan28/practical28.pdf) | 55–56 | Add two complex numbers (real and imaginary parts) using structures |
| 29 | [`practical29.c`](./labplan/labplan29/practical29.c) | [`practical29.pdf`](./labplan/labplan29/practical29.pdf) | 57–58 | Store and display 5 employees using an array of structures (`emp[5]`) and an array within a structure (`monthlyScores[3]`) |
| 30 | [`practical30.c`](./labplan/labplan30/practical30.c) | [`practical30.pdf`](./labplan/labplan30/practical30.pdf) | 59–60 | Menu-driven string operations demonstrating `strlen`, `strcat`, `strcpy`, `strcmp`, and string reversal |

## Compilation & Execution

Compile any practical file from the repository root using `gcc`:

```bash
gcc labplan/labplan01/practical01.c -o practical01
./practical01
```

For `practical09.c` (which uses `<math.h>`), link the math library with `-lm`:

```bash
gcc labplan/labplan09/practical09.c -lm -o practical09
./practical09
```
