#include <stdio.h>
#include <math.h>

int main(void) {
    double x_start, x_end, dx, x, y;

    printf("Enter X start: ");
    if (scanf("%lf", &x_start) != 1 || !isfinite(x_start)) {
        printf("Invalid input!\n");
        return 1;
    }

    printf("Enter X end: ");
    if (scanf("%lf", &x_end) != 1 || !isfinite(x_end)) {
        printf("Invalid input!\n");
        return 1;
    }

    printf("Enter step dX: ");
    if (scanf("%lf", &dx) != 1 || !isfinite(dx)) {
        printf("Invalid input!\n");
        return 1;
    }

    if (x_start >= x_end || dx <= 0) {
        printf("Invalid range or step!\n");
        return 1;
    }

    printf("\n%10s | %12s\n", "X", "Y");
    printf("-------------------------\n");

    // Tabulation of the piecewise function
    for (x = x_start; x <= x_end;) {
        if (x < -3.0) {
            y = -3.0;
        } else if (x <= 0.0) {
            y = x / 3.0;
        } else {
            y = x * x + 1.0;
        }

        printf("%10.2lf | %12.4lf\n", x, y);

        // Prevent a loop if the step is too small
        if (x + dx <= x) {
            printf("Step is too small!\n");
            return 1;
        }

        x += dx;
    }

    return 0;
}