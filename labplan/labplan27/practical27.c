/*
 * Practical 27: Add Two Distances (Feet and Inches) Using a Structure
 */

#include <stdio.h>

struct Distance {
    int feet;
    float inches;
};

struct Distance addDistances(struct Distance d1, struct Distance d2) {
    struct Distance result;
    result.feet = d1.feet + d2.feet;
    result.inches = d1.inches + d2.inches;

    /* Convert every 12 inches into 1 foot */
    if (result.inches >= 12.0f) {
        int extraFeet = (int)(result.inches / 12.0f);
        result.feet += extraFeet;
        result.inches -= extraFeet * 12.0f;
    }

    return result;
}

int main(void) {
    struct Distance dist1, dist2, total;

    printf("=== Enter First Distance ===\n");
    printf("Feet   : ");
    scanf("%d", &dist1.feet);
    printf("Inches : ");
    scanf("%f", &dist1.inches);

    printf("\n=== Enter Second Distance ===\n");
    printf("Feet   : ");
    scanf("%d", &dist2.feet);
    printf("Inches : ");
    scanf("%f", &dist2.inches);

    if (dist1.feet < 0 || dist1.inches < 0.0f || dist2.feet < 0 || dist2.inches < 0.0f) {
        printf("Distances cannot be negative.\n");
        return 1;
    }

    total = addDistances(dist1, dist2);

    printf("\nDistance 1     : %d feet %.2f inches\n", dist1.feet, dist1.inches);
    printf("Distance 2     : %d feet %.2f inches\n", dist2.feet, dist2.inches);
    printf("Total Distance : %d feet %.2f inches\n", total.feet, total.inches);

    return 0;
}
