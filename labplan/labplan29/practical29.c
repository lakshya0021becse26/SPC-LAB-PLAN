/*
 * Practical 29: Store and Display Information of 5 Employees Using Both:
 *   1. Array of structures: struct Employee emp[5]
 *   2. Array within a structure: float monthlyScores[3]
 */

#include <stdio.h>
#include <string.h>

#define NUM_EMPLOYEES 5
#define NUM_MONTHS 3

struct Employee {
    int id;
    char name[50];
    char department[30];
    float monthlyScores[NUM_MONTHS]; /* Array within a structure */
    float averageScore;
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
    /* Array of 5 Employee structures */
    struct Employee emp[NUM_EMPLOYEES];

    printf("=== Enter Details for %d Employees ===\n", NUM_EMPLOYEES);

    for (int i = 0; i < NUM_EMPLOYEES; i++) {
        float sum = 0.0f;

        printf("\n--- Employee %d ---\n", i + 1);
        printf("Employee ID : ");
        scanf("%d", &emp[i].id);
        clearInputBuffer();

        printf("Name        : ");
        readLine(emp[i].name, sizeof(emp[i].name));

        printf("Department  : ");
        readLine(emp[i].department, sizeof(emp[i].department));

        printf("Enter performance scores for %d months:\n", NUM_MONTHS);
        for (int m = 0; m < NUM_MONTHS; m++) {
            printf("  Month %d score: ", m + 1);
            scanf("%f", &emp[i].monthlyScores[m]);
            sum += emp[i].monthlyScores[m];
        }
        clearInputBuffer();

        emp[i].averageScore = sum / NUM_MONTHS;
    }

    printf("\n================================================================================\n");
    printf("%-6s %-20s %-14s %-8s %-8s %-8s %-8s\n",
           "ID", "Name", "Department", "Month 1", "Month 2", "Month 3", "Average");
    printf("================================================================================\n");
    for (int i = 0; i < NUM_EMPLOYEES; i++) {
        printf("%-6d %-20s %-14s %-8.2f %-8.2f %-8.2f %-8.2f\n",
               emp[i].id,
               emp[i].name,
               emp[i].department,
               emp[i].monthlyScores[0],
               emp[i].monthlyScores[1],
               emp[i].monthlyScores[2],
               emp[i].averageScore);
    }
    printf("================================================================================\n");

    return 0;
}
