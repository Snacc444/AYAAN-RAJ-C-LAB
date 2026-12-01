#include <stdio.h>

void update_pointer(int **p, int *new_address) {
    *p = new_address;
}

int main() {
    int a = 10;
    int b = 20;

    int *p = &a;

    printf("Before: %d\n", *p);

    update_pointer(&p, &b);

    printf("After: %d\n", *p);

    return 0;
}