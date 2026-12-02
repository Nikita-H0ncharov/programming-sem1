#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ROWS 4
#define COLS 4

int main(void) {
    int matrix[ROWS][COLS];
    int sums[ROWS] = {0};
    int temp;

    srand((unsigned int)time(NULL));

    // Generate the matrix and calculate row sums
    printf("Original matrix:\n");

    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            matrix[i][j] = rand() % 101 - 50;
            sums[i] += matrix[i][j];
            printf("%6d", matrix[i][j]);
        }
        printf(" | Sum: %d\n", sums[i]);
    }

    // Sort rows by their sums
    for (int i = 0; i < ROWS - 1; i++) {
        for (int j = 0; j < ROWS - i - 1; j++) {
            if (sums[j] > sums[j + 1]) {
                temp = sums[j];
                sums[j] = sums[j + 1];
                sums[j + 1] = temp;

                for (int k = 0; k < COLS; k++) {
                    temp = matrix[j][k];
                    matrix[j][k] = matrix[j + 1][k];
                    matrix[j + 1][k] = temp;
                }
            }
        }
    }

    // Print the sorted matrix
    printf("\nSorted matrix:\n");

    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            printf("%6d", matrix[i][j]);
        }
        printf(" | Sum: %d\n", sums[i]);
    }

    return 0;
}