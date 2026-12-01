#include <stdio.h>

void separate_elements(int *arr, int n,
                       int *even, int *even_count,
                       int *odd, int *odd_count) {

    *even_count = 0;
    *odd_count = 0;

    for (int i = 0; i < n; i++) {
        if (*(arr + i) % 2 == 0)
            *(even + (*even_count)++) = *(arr + i);
        else
            *(odd + (*odd_count)++) = *(arr + i);
    }
}

int main() {
    int n;

    printf("Enter size: ");
    scanf("%d", &n);

    int arr[n], even[n], odd[n];
    int ec, oc;

    printf("Enter elements: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    separate_elements(arr, n, even, &ec, odd, &oc);

    printf("Original: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\nEven: ");
    for (int i = 0; i < ec; i++)
        printf("%d ", even[i]);

    printf("\nOdd: ");
    for (int i = 0; i < oc; i++)
        printf("%d ", odd[i]);

    printf("\nEven count = %d", ec);
    printf("\nOdd count = %d\n", oc);

    return 0;
}