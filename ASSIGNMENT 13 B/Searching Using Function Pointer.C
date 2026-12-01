#include <stdio.h>

int linearSearch(int arr[], int n, int key) {
    for (int i = 0; i < n; i++)
        if (arr[i] == key)
            return i;

    return -1;
}

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int key;

    int (*search)(int[], int, int) = linearSearch;

    printf("Enter element: ");
    scanf("%d", &key);

    int index = search(arr, 5, key);

    if (index != -1)
        printf("Found at index %d\n", index);
    else
        printf("Not found\n");

    return 0;
}