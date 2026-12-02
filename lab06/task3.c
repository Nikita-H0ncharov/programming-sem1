#include <stdio.h>
#include <stdlib.h>

#define N 4

int main(void) {
    int degrees[N] = {2, 3, 3, 2};

    int **graph = calloc(N, sizeof(*graph));

    if (graph == NULL) {
        printf("Error: insufficient memory!\n");
        return 1;
    }

    for (int i = 0; i < N; i++) {
        graph[i] = malloc(degrees[i] * sizeof(int));

        if (graph[i] == NULL) {
            printf("Allocation failed!\n");

            for (int j = 0; j < i; j++) {
                free(graph[j]);
                graph[j] = NULL;
            }

            free(graph);
            graph = NULL;
            return 1;
        }
    }

    graph[0][0] = 1;
    graph[0][1] = 2;

    graph[1][0] = 0;
    graph[1][1] = 2;
    graph[1][2] = 3;

    graph[2][0] = 0;
    graph[2][1] = 1;
    graph[2][2] = 3;

    graph[3][0] = 1;
    graph[3][1] = 2;

    printf("--- Graph adjacency list ---\n");

    for (int i = 0; i < N; i++) {
        printf("Node %d: ", i);

        for (int j = 0; j < degrees[i]; j++) {
            printf("%d ", graph[i][j]);
        }

        printf("\n");
    }

    for (int i = 0; i < N; i++) {
        free(graph[i]);
        graph[i] = NULL;
    }

    free(graph);
    graph = NULL;

    printf("\nMemory successfully released.\n");

    return 0;
}