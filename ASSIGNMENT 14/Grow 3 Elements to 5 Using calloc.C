#include <stdio.h>
#include <stdlib.h>

int main() {
    int *old = calloc(3, sizeof(int));

    if (old == NULL) {
        printf("Allocation failed\n");
        return 1;
    }

    printf("Enter 3 integers: ");

    for (int i = 0; i < 3; i++)
        scanf("%d", &old[i]);

    int *new = calloc(5, sizeof(int));

    if (new == NULL) {
        free(old);
        old = NULL;
        printf("Allocation failed\n");
        return 1;
    }

    for (int i = 0; i < 3; i++)
        new[i] = old[i];

    printf("Enter 2 more integers: ");
    scanf("%d %d", &new[3], &new[4]);

    printf("Expanded array: ");

    for (int i = 0; i < 5; i++)
        printf("%d ", new[i]);

    free(old);
    old = NULL;

    free(new);
    new = NULL;

    return 0;
}