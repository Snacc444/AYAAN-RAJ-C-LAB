#include <stdio.h>
#include <stdlib.h>

int allocateArray(int **arr, int n) {

    *arr = malloc(n * sizeof(int));

    if (*arr == NULL)
        return 0;

    for (int i = 0; i < n; i++)
        (*arr)[i] = (i + 1) * 10;

    return 1;
}

int main() {
    int n;
    int *arr = NULL;

    printf("Enter size: ");
    scanf("%d", &n);

    if (!allocateArray(&arr, n)) {
        printf("Allocation failed\n");
        return 1;
    }

    printf("Array: ");

    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    free(arr);
    arr = NULL;

    return 0;
}