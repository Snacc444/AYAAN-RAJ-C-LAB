#include <stdio.h>

int main() {
    int x = 25;
    int *p = &x;
    int **q = &p;

    printf("%d %d %d\n", x, *p, **q);

    *p = 40;

    printf("%d %d %d\n", x, *p, **q);

    **q = 75;

    printf("%d %d %d\n", x, *p, **q);

    return 0;
}