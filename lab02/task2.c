#include <stdio.h>
#include <math.h>

int main(void) {
    const int max_iterations = 100000;
    double x, eps, term, sum = 0.0;
    double exact, error;
    int n = 0;

    printf("Enter X: ");
    if (scanf("%lf", &x) != 1 || !isfinite(x) || fabs(x) > 1.0) {
        printf("Invalid X! Enter a value from -1 to 1.\n");
        return 1;
    }

    printf("Enter epsilon: ");
    if (scanf("%lf", &eps) != 1 || !isfinite(eps) || eps <= 0) {
        printf("Invalid epsilon!\n");
        return 1;
    }

    term = x;

    // Calculate the series using recurrence
    while (fabs(term) >= eps) {
        if (n >= max_iterations) {
            printf("Warning: iteration limit reached!\n");
            break;
        }

        sum += term;
        n++;

        term *= -x * x * (2.0 * n - 1.0)
                / (2.0 * n + 1.0);
    }

    exact = atan(x);
    error = fabs(exact - sum);

    printf("\n--- Results ---\n");
    printf("Series sum:     %.10f\n", sum);
    printf("Exact value:    %.10f\n", exact);
    printf("Absolute error: %.10e\n", error);
    printf("Iterations:     %d\n", n);

    return 0;
}