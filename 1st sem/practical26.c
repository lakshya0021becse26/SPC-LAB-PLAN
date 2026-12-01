/*
 * Practical 26: Array of Structures for Student Details
 */

#include <stdio.h>
#include <string.h>

#define MAX_STUDENTS 50

struct Student {
    int rollNo;
    char name[50];
    char course[30];
    float marks;
};

void clearInputBuffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}

void readLine(char *buffer, int size) {
    if (fgets(buffer, size, stdin) != NULL) {
        buffer[strcspn(buffer, "\r\n")] = '\0';
    }
}

int main(void) {
    int n;
    struct Student students[MAX_STUDENTS];

    printf("Enter number of students (1 to %d): ", MAX_STUDENTS);
    scanf("%d", &n);
    clearInputBuffer();

    if (n < 1 || n > MAX_STUDENTS) {
        printf("Invalid number of students.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("\n--- Enter Details for Student %d ---\n", i + 1);
        printf("Roll Number : ");
        scanf("%d", &students[i].rollNo);
        clearInputBuffer();

        printf("Name        : ");
        readLine(students[i].name, sizeof(students[i].name));

        printf("Course      : ");
        readLine(students[i].course, sizeof(students[i].course));

        printf("Marks       : ");
        scanf("%f", &students[i].marks);
        clearInputBuffer();
    }

    printf("\n====================================================================\n");
    printf("%-10s %-24s %-18s %10s\n", "Roll No", "Name", "Course", "Marks");
    printf("====================================================================\n");
    for (int i = 0; i < n; i++) {
        printf("%-10d %-24s %-18s %10.2f\n",
               students[i].rollNo,
               students[i].name,
               students[i].course,
               students[i].marks);
    }
    printf("====================================================================\n");

    return 0;
}
