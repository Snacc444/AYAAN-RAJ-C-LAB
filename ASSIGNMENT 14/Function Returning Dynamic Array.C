#include <stdio.h>
#include <stdlib.h>

int *createArray(int n) {

    int *arr = malloc(n * sizeof(int));

    if (arr == NULL)
        return NULL;

    printf("Enter elements: ");

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    return arr;
}

int main() {
    int n;

    printf("Enter size: ");
    scanf("%d", &n);

    int *arr = createArray(n);

    if (arr == NULL) {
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