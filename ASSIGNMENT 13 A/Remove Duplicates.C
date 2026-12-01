#include <stdio.h>

void remove_duplicates(int *arr, int n,
                       int *result, int *new_size) {

    *new_size = 0;

    for (int i = 0; i < n; i++) {
        int duplicate = 0;

        for (int j = 0; j < *new_size; j++) {
            if (*(arr + i) == *(result + j)) {
                duplicate = 1;
                break;
            }
        }

        if (!duplicate) {
            *(result + *new_size) = *(arr + i);
            (*new_size)++;
        }
    }
}

int main() {
    int n, new_size;

    printf("Enter size: ");
    scanf("%d", &n);

    int arr[n], result[n];

    printf("Enter elements: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    remove_duplicates(arr, n, result, &new_size);

    printf("Distinct elements: ");

    for (int i = 0; i < new_size; i++)
        printf("%d ", result[i]);

    return 0;
}