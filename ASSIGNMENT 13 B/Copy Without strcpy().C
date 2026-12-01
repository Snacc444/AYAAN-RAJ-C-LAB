#include <stdio.h>

int main() {
    char source[100], destination[100];

    char *s = source;
    char *d = destination;

    printf("Enter string: ");
    fgets(source, sizeof(source), stdin);

    while (*s != '\0') {
        *d = *s;
        s++;
        d++;
    }

    *d = '\0';

    printf("Copied string: %s", destination);

    return 0;
}