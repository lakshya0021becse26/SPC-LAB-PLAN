#include <stdio.h>
#include <string.h>

#define MAX_LEN 100

void clearInputBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}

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

int main() {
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
                fgets(str, sizeof(str), stdin);
                str[strcspn(str, "\r\n")] = '\0';
                printf("Length of \"%s\" = %lu\n", str, (unsigned long)strlen(str));
                break;
            }

            case 2: {
                char str1[MAX_LEN * 2], str2[MAX_LEN];
                printf("Enter first string: ");
                fgets(str1, MAX_LEN, stdin);
                str1[strcspn(str1, "\r\n")] = '\0';
                printf("Enter second string: ");
                fgets(str2, sizeof(str2), stdin);
                str2[strcspn(str2, "\r\n")] = '\0';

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
                fgets(source, sizeof(source), stdin);
                source[strcspn(source, "\r\n")] = '\0';
                strcpy(destination, source);
                printf("Copied string (destination): \"%s\"\n", destination);
                break;
            }

            case 4: {
                char str1[MAX_LEN], str2[MAX_LEN];
                int cmp;
                printf("Enter first string: ");
                fgets(str1, sizeof(str1), stdin);
                str1[strcspn(str1, "\r\n")] = '\0';
                printf("Enter second string: ");
                fgets(str2, sizeof(str2), stdin);
                str2[strcspn(str2, "\r\n")] = '\0';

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
                fgets(str, sizeof(str), stdin);
                str[strcspn(str, "\r\n")] = '\0';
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
