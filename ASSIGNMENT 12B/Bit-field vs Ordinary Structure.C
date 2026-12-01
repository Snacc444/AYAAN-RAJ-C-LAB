#include <stdio.h>

struct Ordinary {
    unsigned int a;
    unsigned int b;
    unsigned int c;
    unsigned int d;
};

struct BitField {
    unsigned int a : 1;
    unsigned int b : 1;
    unsigned int c : 1;
    unsigned int d : 1;
};

int main() {
    printf("Ordinary structure = %zu bytes\n",
           sizeof(struct Ordinary));

    printf("Bit-field structure = %zu bytes\n",
           sizeof(struct BitField));

    return 0;
}