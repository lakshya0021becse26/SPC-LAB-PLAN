/*
 * Practical 9: Evaluate Four Mathematical Equations Using <math.h>
 *   (i)   V = u + a * t
 *   (ii)  S = u * t + 0.5 * a * t * t
 *   (iii) T = 2 * a + sqrt(b) + 9 * c
 *   (iv)  H = sqrt(b * b + p * p)
 */

#include <stdio.h>
#include <math.h>

int main(void) {
    double u, a, t, V, S;
    double a3, b3, c3, T;
    double base, perp, H;

    /* Equations (i) and (ii): Equations of Motion */
    printf("=== Equations (i) & (ii): Kinematics ===\n");
    printf("Enter initial velocity (u), acceleration (a), and time (t): ");
    scanf("%lf %lf %lf", &u, &a, &t);

    V = u + a * t;
    S = u * t + 0.5 * a * t * t;

    printf("(i)  V = u + a * t             = %.4f\n", V);
    printf("(ii) S = u * t + 0.5 * a * t^2 = %.4f\n\n", S);

    /* Equation (iii): T = 2 * a + sqrt(b) + 9 * c */
    printf("=== Equation (iii): T = 2 * a + sqrt(b) + 9 * c ===\n");
    printf("Enter values for a, b (non-negative), and c: ");
    scanf("%lf %lf %lf", &a3, &b3, &c3);

    if (b3 < 0) {
        printf("Error: sqrt(b) is undefined for negative b (%.2f).\n\n", b3);
    } else {
        T = 2.0 * a3 + sqrt(b3) + 9.0 * c3;
        printf("(iii) T = %.4f\n\n", T);
    }

    /* Equation (iv): H = sqrt(b * b + p * p) */
    printf("=== Equation (iv): H = sqrt(b * b + p * p) ===\n");
    printf("Enter base (b) and perpendicular (p): ");
    scanf("%lf %lf", &base, &perp);

    H = sqrt(base * base + perp * perp);
    printf("(iv) H = %.4f\n", H);

    return 0;
}
