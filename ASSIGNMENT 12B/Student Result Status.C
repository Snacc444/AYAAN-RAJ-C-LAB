#include <stdio.h>

enum Result {
    FAIL,
    PASS,
    DISTINCTION
};

enum Result getResult(float average) {
    if (average >= 75)
        return DISTINCTION;
    else if (average >= 40)
        return PASS;
    else
        return FAIL;
}

int main() {
    float marks;
    enum Result r;

    printf("Enter average marks: ");
    scanf("%f", &marks);

    r = getResult(marks);

    if (r == DISTINCTION)
        printf("DISTINCTION (%d)", r);
    else if (r == PASS)
        printf("PASS (%d)", r);
    else
        printf("FAIL (%d)", r);

    return 0;
}