/*
 * Practical 30: Menu-Driven Program Demonstrating String Operations
 *   1. String Length       (strlen)
 *   2. String Concatenation(strcat)
 *   3. String Copy         (strcpy)
 *   4. String Comparison   (strcmp)
 *   5. String Reversal     (portable reverseString function)
 */

#include <stdio.h>
#include <string.h>

#define MAX_LEN 100

void clearInputBuffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}

void readString(char *str, int size) {
    if (fgets(str, size, stdin) != NULL) {
        str[strcspn(str, "\r\n")] = '\0';
    }
}

/* Portable in-place string reversal (avoids non-standard strrev dependency) */
void reverseString(char str[]) {
    size_t len = strlen(str);
    if (len == 0) {
        return;
    }
    size_t left = 0;
    size_t right = len - 1;
    while (left < right) {
        char temp = str[left];
        str[left] = str[right];
        str[right] = temp;
        left++;
        right--;
    }
}

int main(void) {
    int choice = 0;

    do {
        printf("\n=== String Operations Menu ===\n");
        printf("1. Find String Length (strlen)\n");
        printf("2. Concatenate Two Strings (strcat)\n");
        printf("3. Copy String (strcpy)\n");
        printf("4. Compare Two Strings (strcmp)\n");
        printf("5. Reverse a String\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input! Please enter a number (1-6).\n");
            clearInputBuffer();
            continue;
        }
        clearInputBuffer();

        switch (choice) {
            case 1: {
                char str[MAX_LEN];
                printf("Enter a string: ");
                readString(str, sizeof(str));
                printf("Length of \"%s\" = %lu\n", str, (unsigned long)strlen(str));
                break;
            }

            case 2: {
                char str1[MAX_LEN * 2], str2[MAX_LEN];
                printf("Enter first string: ");
                readString(str1, MAX_LEN);
                printf("Enter second string: ");
                readString(str2, sizeof(str2));

                if (strlen(str1) + strlen(str2) < sizeof(str1)) {
                    strcat(str1, str2);
                    printf("Concatenated string: \"%s\"\n", str1);
                } else {
                    printf("Error: Combined string exceeds buffer size.\n");
                }
                break;
            }

            case 3: {
                char source[MAX_LEN], destination[MAX_LEN];
                printf("Enter source string: ");
                readString(source, sizeof(source));
                strcpy(destination, source);
                printf("Copied string (destination): \"%s\"\n", destination);
                break;
            }

            case 4: {
                char str1[MAX_LEN], str2[MAX_LEN];
                int cmp;
                printf("Enter first string: ");
                readString(str1, sizeof(str1));
                printf("Enter second string: ");
                readString(str2, sizeof(str2));

                cmp = strcmp(str1, str2);
                if (cmp == 0) {
                    printf("Both strings are equal.\n");
                } else if (cmp < 0) {
                    printf("\"%s\" is lexicographically smaller than \"%s\".\n", str1, str2);
                } else {
                    printf("\"%s\" is lexicographically greater than \"%s\".\n", str1, str2);
                }
                break;
            }

            case 5: {
                char str[MAX_LEN];
                printf("Enter a string to reverse: ");
                readString(str, sizeof(str));
                reverseString(str);
                printf("Reversed string: \"%s\"\n", str);
                break;
            }

            case 6:
                printf("Exiting program. Goodbye!\n");
                break;

            default:
                printf("Invalid choice! Please select 1 to 6.\n");
                break;
        }
    } while (choice != 6);

    return 0;
}
