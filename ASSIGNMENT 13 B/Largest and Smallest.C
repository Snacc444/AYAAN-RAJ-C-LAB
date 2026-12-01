#include <stdio.h>

int main() {
    int n;

    printf("Enter size: ");
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++)
        scanf("%d", arr + i);

    int *p = arr;
    int largest = *p;
    int smallest = *p;

    for (int i = 1; i < n; i++) {
        if (*(p + i) > largest)
            largest = *(p + i);

        if (*(p + i) < smallest)
            smallest = *(p + i);
    }

    printf("Largest = %d\n", largest);
    printf("Smallest = %d\n", smallest);

    return 0;
}