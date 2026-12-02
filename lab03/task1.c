#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 15

int main(void) {
    int arr[SIZE];
    int max_index = 0;
    int sum = 0;

    srand((unsigned int)time(NULL));

    // Generate and print the array
    printf("Original array:\n");

    for (int i = 0; i < SIZE; i++) {
        arr[i] = rand() % 101 - 50;
        printf("%4d", arr[i]);
    }

    printf("\n");

    // Find the first maximum element
    for (int i = 1; i < SIZE; i++) {
        if (arr[i] > arr[max_index]) {
            max_index = i;
        }
    }

    // Calculate the sum after the maximum
    for (int i = max_index + 1; i < SIZE; i++) {
        sum += arr[i];
    }

    printf("Maximum element: %d\n", arr[max_index]);
    printf("Maximum index: %d\n", max_index);
    printf("Sum after maximum: %d\n", sum);

    return 0;
}