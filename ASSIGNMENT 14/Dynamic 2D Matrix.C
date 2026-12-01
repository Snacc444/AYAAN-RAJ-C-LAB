#include <stdio.h>
#include <stdlib.h>

int main() {
    int rows, cols;

    printf("Enter rows and columns: ");
    scanf("%d %d", &rows, &cols);

    int **matrix = malloc(rows * sizeof(int *));

    if (matrix == NULL) {
        printf("Allocation failed\n");
        return 1;
    }

    for (int i = 0; i < rows; i++) {

        matrix[i] = malloc(cols * sizeof(int));

        if (matrix[i] == NULL) {

            printf("Allocation failed\n");

            for (int j = 0; j < i; j++)
                free(matrix[j]);

            free(matrix);
            matrix = NULL;

            return 1;
        }
    }

    printf("Enter matrix elements:\n");

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            scanf("%d", &matrix[i][j]);

    printf("\nMatrix:\n");

    for (int i = 0; i < rows; i++) {

        for (int j = 0; j < cols; j++)
            printf("%d ", matrix[i][j]);

        printf("\n");
    }

    for (int i = 0; i < rows; i++) {
        free(matrix[i]);
        matrix[i] = NULL;
    }

    free(matrix);
    matrix = NULL;

    return 0;
}