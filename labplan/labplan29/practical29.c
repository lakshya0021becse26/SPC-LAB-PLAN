#include <stdio.h>

#define NUM_EMPLOYEES 5
#define NUM_MONTHS 3

struct Employee {
    int id;
    char name[50];
    char department[30];
    float monthly_salary[NUM_MONTHS];
    float average_salary;
};

int main() {
    struct Employee emp[NUM_EMPLOYEES];

    printf("=== Enter Details for %d Employees ===\n", NUM_EMPLOYEES);

    for (int i = 0; i < NUM_EMPLOYEES; i++) {
        float sum = 0.0f;

        printf("\n--- Employee %d ---\n", i + 1);
        printf("Employee ID : ");
        scanf("%d", &emp[i].id);

        printf("Name        : ");
        scanf(" %49[^\n]", emp[i].name);

        printf("Department  : ");
        scanf(" %29[^\n]", emp[i].department);

        printf("Enter salaries for %d months:\n", NUM_MONTHS);
        for (int m = 0; m < NUM_MONTHS; m++) {
            printf("  Month %d salary: ", m + 1);
            scanf("%f", &emp[i].monthly_salary[m]);
            sum += emp[i].monthly_salary[m];
        }

        emp[i].average_salary = sum / NUM_MONTHS;
    }

    printf("\n================================================================================\n");
    printf("%-6s %-20s %-14s %-10s %-10s %-10s %-10s\n",
           "ID", "Name", "Department", "Month 1", "Month 2", "Month 3", "Average");
    printf("================================================================================\n");
    for (int i = 0; i < NUM_EMPLOYEES; i++) {
        printf("%-6d %-20s %-14s %-10.2f %-10.2f %-10.2f %-10.2f\n",
               emp[i].id,
               emp[i].name,
               emp[i].department,
               emp[i].monthly_salary[0],
               emp[i].monthly_salary[1],
               emp[i].monthly_salary[2],
               emp[i].average_salary);
    }
    printf("================================================================================\n");

    return 0;
}
