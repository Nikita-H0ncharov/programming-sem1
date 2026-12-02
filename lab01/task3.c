#include <stdio.h>
#include <math.h>

int main(void) {
    const double G = 6.674e-11;
    double m1, m2, r, F;

    printf("Enter first mass (kg): ");
    if (scanf("%lf", &m1) != 1 || !isfinite(m1) || m1 <= 0) {
        printf("Invalid mass!\n");
        return 1;
    }

    printf("Enter second mass (kg): ");
    if (scanf("%lf", &m2) != 1 || !isfinite(m2) || m2 <= 0) {
        printf("Invalid mass!\n");
        return 1;
    }

    printf("Enter distance (m): ");
    if (scanf("%lf", &r) != 1 || !isfinite(r) || r <= 0) {
        printf("Invalid distance!\n");
        return 1;
    }

    F = G * m1 * m2 / (r * r);

    printf("Gravitational force: %.3e N\n", F);

    return 0;
}