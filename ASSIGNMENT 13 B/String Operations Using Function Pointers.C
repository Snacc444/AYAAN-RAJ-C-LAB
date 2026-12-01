#include <stdio.h>

int length(char *s) {
    int count = 0;

    while (*s++) count++;

    return count;
}

int main() {
    char str[100];

    int (*operation)(char *) = length;

    printf("Enter string: ");
    scanf("%s", str);

    printf("Length = %d\n", operation(str));

    return 0;
}