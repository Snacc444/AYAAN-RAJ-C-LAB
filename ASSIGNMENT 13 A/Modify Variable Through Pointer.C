#include <stdio.h>

int main() {
    int x;
    int *p = &x;

    printf("Enter value: ");
    scanf("%d", &x);

    printf("Original = %d\n", x);

    *p = *p + 10;

    printf("Modified = %d\n", x);

    return 0;
}