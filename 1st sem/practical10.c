/*
 * Practical 10: Student Grade Calculation (if-else ladder) and Remarks (switch-case)
 */

#include <stdio.h>

int main(void) {
    float marks;
    char grade;

    printf("Enter student marks (0 to 100): ");
    scanf("%f", &marks);

    if (marks < 0.0f || marks > 100.0f) {
        printf("Invalid marks! Please enter a value between 0 and 100.\n");
        return 1;
    }

    /* Determine grade using if-else-if ladder */
    if (marks >= 90.0f) {
        grade = 'A';
    } else if (marks >= 80.0f) {
        grade = 'B';
    } else if (marks >= 70.0f) {
        grade = 'C';
    } else if (marks >= 60.0f) {
        grade = 'D';
    } else if (marks >= 40.0f) {
        grade = 'E';
    } else {
        grade = 'F';
    }

    printf("\nMarks Obtained : %.2f\n", marks);
    printf("Assigned Grade : %c\n", grade);
    printf("Remark         : ");

    /* Display remarks using switch-case */
    switch (grade) {
        case 'A':
            printf("Excellent! Outstanding performance.\n");
            break;
        case 'B':
            printf("Very Good! Keep up the great work.\n");
            break;
        case 'C':
            printf("Good! There is room for improvement.\n");
            break;
        case 'D':
            printf("Satisfactory. Needs more practice.\n");
            break;
        case 'E':
            printf("Pass. Significant improvement needed.\n");
            break;
        case 'F':
            printf("Fail. Better luck next time.\n");
            break;
        default:
            printf("Invalid grade.\n");
            break;
    }

    return 0;
}
