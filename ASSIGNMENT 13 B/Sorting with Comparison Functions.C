#include <stdio.h>

int ascending(int a, int b) {
    return a > b;
}

int descending(int a, int b) {
    return a < b;
}

void sort(int arr[], int n, int (*compare)(int, int)) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {

            if (compare(arr[j], arr[j + 1])) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int arr[] = {5, 2, 9, 1, 3};
    int n = 5;

    sort(arr, n, ascending);

    printf("Ascending: ");

    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    sort(arr, n, descending);

    printf("\nDescending: ");

    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;
}