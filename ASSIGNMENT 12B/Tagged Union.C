#include <stdio.h>

enum Type {
    INT_VALUE,
    FLOAT_VALUE,
    CHAR_VALUE
};

union Data {
    int i;
    float f;
    char c;
};

struct Value {
    enum Type type;
    union Data data;
};

void printValue(struct Value v) {
    switch (v.type) {
        case INT_VALUE:
            printf("Integer = %d\n", v.data.i);
            break;

        case FLOAT_VALUE:
            printf("Float = %.2f\n", v.data.f);
            break;

        case CHAR_VALUE:
            printf("Character = %c\n", v.data.c);
            break;
    }
}

int main() {
    struct Value v;

    v.type = INT_VALUE;
    v.data.i = 50;

    printValue(v);

    return 0;
}