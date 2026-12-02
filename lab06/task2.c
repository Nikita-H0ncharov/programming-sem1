#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

int main(void) {
    size_t capacity = 6;
    size_t count = 0;
    int value;

    int *arr = malloc(capacity * sizeof(int));

    if (arr == NULL) {
        printf("Error: insufficient memory!\n");
        return 1;
    }

    printf("Initial capacity: %zu\n", capacity);
    printf("Enter integers (number > 1000 to stop):\n");

    while (1) {
        if (scanf("%d", &value) != 1) {
            printf("Invalid input!\n");
            free(arr);
            arr = NULL;
            return 1;
        }

        if (value > 1000) {
            break;
        }

        if (count == capacity) {
            if (capacity > SIZE_MAX / sizeof(int) - 3) {
                printf("Buffer size overflow!\n");
                free(arr);
                arr = NULL;
                return 1;
            }

            size_t new_capacity = capacity + 3;

            int *temp = realloc(arr,
                                new_capacity * sizeof(int));

            if (temp == NULL) {
                printf("Reallocation failed!\n");
                free(arr);
                arr = NULL;
                return 1;
            }

            arr = temp;
            capacity = new_capacity;

            printf("Buffer expanded to %zu elements.\n",
                   capacity);
        }

        arr[count] = value;
        count++;
    }

    printf("\n--- Results ---\n");

    printf("Stored elements: ");

    for (size_t i = 0; i < count; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nTotal elements: %zu\n", count);
    printf("Final capacity: %zu\n", capacity);

    free(arr);
    arr = NULL;

    printf("Memory successfully released.\n");

    return 0;
}