#include <stdio.h>
#include <stdlib.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    struct Student *s =
        malloc(sizeof(struct Student));

    if (s == NULL) {
        printf("Allocation failed\n");
        return 1;
    }

    printf("Roll: ");
    scanf("%d", &s->roll);

    printf("Name: ");
    scanf(" %[^\n]", s->name);

    printf("Marks: ");
    scanf("%f", &s->marks);

    printf("\nRoll: %d", s->roll);
    printf("\nName: %s", s->name);
    printf("\nMarks: %.2f\n", s->marks);

    free(s);
    s = NULL;

    return 0;
}