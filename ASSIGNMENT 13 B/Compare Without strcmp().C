#include <stdio.h>

int main() {
    char a[100], b[100];

    printf("First string: ");
    scanf("%s", a);

    printf("Second string: ");
    scanf("%s", b);

    char *p = a;
    char *q = b;

    while (*p && *q && *p == *q) {
        p++;
        q++;
    }

    if (*p == *q)
        printf("Strings are equal\n");
    else if (*p > *q)
        printf("First string is greater\n");
    else
        printf("Second string is greater\n");

    return 0;
}