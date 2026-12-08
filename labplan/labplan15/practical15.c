/*
 * Practical 15: Menu-Driven Program Using switch-case
 *   (i)  Check whether an alphabet is a vowel or consonant
 *   (ii) Check whether a number is positive, negative, or zero
 */

#include <stdio.h>

/* Flushes leftover characters (including newline) from stdin */
void clearInputBuffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}

int main(void) {
    int choice = 0;

    do {
        printf("\n=== Practical 15 Menu ===\n");
        printf("1. Check Vowel or Consonant\n");
        printf("2. Check Positive, Negative, or Zero\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input! Please enter a number (1-3).\n");
            clearInputBuffer();
            continue;
        }
        clearInputBuffer();

        switch (choice) {
            case 1: {
                char ch;
                printf("Enter an alphabet: ");
                scanf(" %c", &ch); /* Leading space skips whitespace/newlines */
                clearInputBuffer();

                if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
                    switch (ch) {
                        case 'a': case 'e': case 'i': case 'o': case 'u':
                        case 'A': case 'E': case 'I': case 'O': case 'U':
                            printf("'%c' is a Vowel.\n", ch);
                            break;
                        default:
                            printf("'%c' is a Consonant.\n", ch);
                            break;
                    }
                } else {
                    printf("'%c' is not an English alphabet.\n", ch);
                }
                break;
            }

            case 2: {
                int num, sign;
                printf("Enter an integer: ");
                scanf("%d", &num);

                /* Maps positive -> 1, negative -> -1, zero -> 0 for switch-case */
                sign = (num > 0) - (num < 0);

                switch (sign) {
                    case 1:
                        printf("%d is Positive.\n", num);
                        break;
                    case -1:
                        printf("%d is Negative.\n", num);
                        break;
                    case 0:
                        printf("The number is Zero.\n");
                        break;
                }
                break;
            }

            case 3:
                printf("Exiting program. Goodbye!\n");
                break;

            default:
                printf("Invalid choice! Please select 1, 2, or 3.\n");
                break;
        }
    } while (choice != 3);

    return 0;
}
