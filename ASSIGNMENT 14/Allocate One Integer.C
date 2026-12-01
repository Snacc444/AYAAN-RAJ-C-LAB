#include <stdio.h>
#include <stdlib.h>

int main() {
    int *p = malloc(sizeof(int));

    if (p == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }

    printf("Enter integer: ");
    scanf("%d", p);

    printf("Value = %d\n", *p);

    free(p);
    p = NULL;

    return 0;
}