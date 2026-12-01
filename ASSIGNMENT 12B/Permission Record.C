#include <stdio.h>

struct Permission {
    unsigned int read : 1;
    unsigned int write : 1;
    unsigned int execute : 1;
    unsigned int admin : 1;
};

int main() {
    struct Permission p;

    unsigned int r, w, x, a;

    printf("Enter read write execute admin (0/1): ");
    scanf("%u %u %u %u", &r, &w, &x, &a);

    p.read = r;
    p.write = w;
    p.execute = x;
    p.admin = a;

    printf("%c%c%c%c\n",
           p.read ? 'r' : '-',
           p.write ? 'w' : '-',
           p.execute ? 'x' : '-',
           p.admin ? 'A' : '-');

    return 0;
}