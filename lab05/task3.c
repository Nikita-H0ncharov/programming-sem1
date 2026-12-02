#include <stdio.h>
#include <stddef.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 15

int main(void) {
    int arr[SIZE];

    int *start_ptr = arr;
    int *end_ptr = arr + SIZE;
    int *min_ptr = start_ptr;
    int *max_ptr = start_ptr;

    srand((unsigned int)time(NULL));

    printf("Original array:\n");

    // Generate array using pointers
    for (int *ptr = start_ptr; ptr < end_ptr; ptr++) {
        *ptr = rand() % 101 - 50;
        printf("%4d", *ptr);
    }

    printf("\n");

    // Find first minimum and maximum elements
    for (int *ptr = start_ptr + 1; ptr < end_ptr; ptr++) {
        if (*ptr < *min_ptr) {
            min_ptr = ptr;
        }

        if (*ptr > *max_ptr) {
            max_ptr = ptr;
        }
    }

    // Calculate distance between pointers
    ptrdiff_t distance = max_ptr - min_ptr;

    if (distance < 0) {
        distance = -distance;
    }

    printf("Minimum element: %d\n", *min_ptr);
    printf("Minimum index: %td\n", min_ptr - start_ptr);

    printf("Maximum element: %d\n", *max_ptr);
    printf("Maximum index: %td\n", max_ptr - start_ptr);

    printf("Distance between elements: %td\n", distance);

    return 0;
}