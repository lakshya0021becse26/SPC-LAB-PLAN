#include <stdio.h>

#define MAX_STUDENTS 50

struct Student {
    int rollNo;
    char name[50];
    char course[30];
    float marks;
};

int main() {
    int n;
    struct Student students[MAX_STUDENTS];

    printf("Enter number of students (1 to %d): ", MAX_STUDENTS);
    scanf("%d", &n);

    if (n < 1 || n > MAX_STUDENTS) {
        printf("Invalid number of students.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("\n--- Enter Details for Student %d ---\n", i + 1);
        printf("Roll Number : ");
        scanf("%d", &students[i].rollNo);

        printf("Name        : ");
        scanf(" %49[^\n]", students[i].name);

        printf("Course      : ");
        scanf(" %29[^\n]", students[i].course);

        printf("Marks       : ");
        scanf("%f", &students[i].marks);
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
