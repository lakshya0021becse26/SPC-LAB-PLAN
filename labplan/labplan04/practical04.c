#include <stdio.h>

int main() {
    char name[100];
    int age;
    float mark1, mark2, mark3;
    float total, percentage;

    printf("=== Student Details Input ===\n");

    printf("Enter student name: ");
    scanf(" %99[^\n]", name);

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter marks in Subject 1 (out of 100): ");
    scanf("%f", &mark1);

    printf("Enter marks in Subject 2 (out of 100): ");
    scanf("%f", &mark2);

    printf("Enter marks in Subject 3 (out of 100): ");
    scanf("%f", &mark3);

    total = mark1 + mark2 + mark3;
    percentage = (total / 300.0f) * 100.0f;

    printf("\n========================================\n");
    printf("           STUDENT REPORT CARD          \n");
    printf("========================================\n");
    printf("%-18s : %s\n", "Name", name);
    printf("%-18s : %d years\n", "Age", age);
    printf("----------------------------------------\n");
    printf("%-18s : %.2f\n", "Subject 1 Marks", mark1);
    printf("%-18s : %.2f\n", "Subject 2 Marks", mark2);
    printf("%-18s : %.2f\n", "Subject 3 Marks", mark3);
    printf("----------------------------------------\n");
    printf("%-18s : %.2f / 300.00\n", "Total Marks", total);
    printf("%-18s : %.2f%%\n", "Percentage", percentage);
    printf("========================================\n");

    return 0;
}
