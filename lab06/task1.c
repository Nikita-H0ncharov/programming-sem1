#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <stdint.h>

int main(void) {
    int n;

    printf("Enter array size N: ");

    if (scanf("%d", &n) != 1 || n <= 0 ||
        (size_t)n > SIZE_MAX / sizeof(float)) {
        printf("Invalid array size!\n");
        return 1;
    }

    float *arr = calloc((size_t)n, sizeof(float));

    if (arr == NULL) {
        printf("Error: insufficient memory!\n");
        return 1;
    }

    printf("Enter %d elements:\n", n);

    for (int i = 0; i < n; i++) {
        if (scanf("%f", &arr[i]) != 1 ||
            !isfinite(arr[i])) {
            printf("Invalid input!\n");
            free(arr);
            arr = NULL;
            return 1;
        }
    }

    int min_index = 0;

    for (int i = 1; i < n; i++) {
        if (fabsf(arr[i]) < fabsf(arr[min_index])) {
            min_index = i;
        }
    }

    double product = 1.0;

    for (int i = min_index + 1; i < n; i++) {
        product *= arr[i];
    }

    printf("\nMinimum absolute element: %.2f\n",
           arr[min_index]);

    printf("Element index: %d\n", min_index);

    if (min_index == n - 1) {
        printf("No elements after minimum.\n");
    } else {
        printf("Product: %.2f\n", product);
    }

    free(arr);
    arr = NULL;

    printf("Memory successfully released.\n");

    return 0;
}