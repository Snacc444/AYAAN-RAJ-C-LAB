#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;

    printf("Enter size: ");
    scanf("%d", &n);

    int *arr = malloc(n * sizeof(int));

    if (arr == NULL) {
        printf("Allocation failed\n");
        return 1;
    }

    int sum = 0;

    printf("Enter elements: ");

    for (int i = 0; i < n; i++) {
        scanf("%d", arr + i);
        sum += *(arr + i);
    }

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", (float)sum / n);

    free(arr);
    arr = NULL;

    return 0;
}