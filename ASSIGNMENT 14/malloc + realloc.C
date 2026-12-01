#include <stdio.h>
#include <stdlib.h>

int main() {
    int oldSize, newSize;

    printf("Enter initial size: ");
    scanf("%d", &oldSize);

    int *arr = malloc(oldSize * sizeof(int));

    if (arr == NULL) {
        printf("Allocation failed\n");
        return 1;
    }

    printf("Enter %d elements: ", oldSize);

    for (int i = 0; i < oldSize; i++)
        scanf("%d", &arr[i]);

    printf("Enter new size: ");
    scanf("%d", &newSize);

    int *temp = realloc(arr, newSize * sizeof(int));

    if (temp == NULL) {
        printf("Reallocation failed\n");
        free(arr);
        arr = NULL;
        return 1;
    }

    arr = temp;

    if (newSize > oldSize) {
        printf("Enter %d additional elements: ",
               newSize - oldSize);

        for (int i = oldSize; i < newSize; i++)
            scanf("%d", &arr[i]);
    }

    printf("Complete array: ");

    for (int i = 0; i < newSize; i++)
        printf("%d ", arr[i]);

    free(arr);
    arr = NULL;

    return 0;
}