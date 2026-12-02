#include <stdio.h>
#include <math.h>

// Function prototype
int sort_numbers(double *a, double *b, double *c);

int main(void) {
    double a, b, c;

    printf("Enter A, B, C: ");

    if (scanf("%lf %lf %lf", &a, &b, &c) != 3) {
        printf("Invalid input!\n");
        return 1;
    }

    printf("Before sorting: %.2f %.2f %.2f\n", a, b, c);

    if (sort_numbers(&a, &b, &c) != 0) {
        printf("Error: invalid data or pointer!\n");
        return 1;
    }

    printf("After sorting: %.2f %.2f %.2f\n", a, b, c);

    return 0;
}

int sort_numbers(double *a, double *b, double *c) {
    double temp;

    // Pointer validation
    if (a == NULL || b == NULL || c == NULL) {
        return 1;
    }

    if (!isfinite(*a) || !isfinite(*b) || !isfinite(*c)) {
        return 1;
    }

    // Sort values directly in memory
    if (*a > *b) {
        temp = *a;
        *a = *b;
        *b = temp;
    }

    if (*a > *c) {
        temp = *a;
        *a = *c;
        *c = temp;
    }

    if (*b > *c) {
        temp = *b;
        *b = *c;
        *c = temp;
    }

    return 0;
}