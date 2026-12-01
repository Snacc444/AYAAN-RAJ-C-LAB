#include <stdio.h>

void count_elements(int rows, int cols,
                    int matrix[rows][cols],
                    int *positive, int *negative,
                    int *zero, int *even) {

    *positive = *negative = *zero = *even = 0;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {

            int value = *(*(matrix + i) + j);

            if (value > 0)
                (*positive)++;
            else if (value < 0)
                (*negative)++;
            else
                (*zero)++;

            if (value % 2 == 0)
                (*even)++;
        }
    }
}

int main() {
    int r, c;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    int matrix[r][c];
    int positive, negative, zero, even;

    printf("Enter matrix:\n");

    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &matrix[i][j]);

    count_elements(r, c, matrix,
                   &positive, &negative,
                   &zero, &even);

    printf("Positive = %d\n", positive);
    printf("Negative = %d\n", negative);
    printf("Zero = %d\n", zero);
    printf("Even = %d\n", even);

    return 0;
}