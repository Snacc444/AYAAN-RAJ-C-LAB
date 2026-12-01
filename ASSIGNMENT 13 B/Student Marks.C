#include <stdio.h>

struct Student {
    float marks[3];
};

int main() {
    struct Student s;
    struct Student *p = &s;

    float total = 0;

    printf("Enter 3 marks: ");

    for (int i = 0; i < 3; i++) {
        scanf("%f", &p->marks[i]);
        total += p->marks[i];
    }

    float average = total / 3;

    printf("Total = %.2f\n", total);
    printf("Average = %.2f\n", average);

    if (average >= 75)
        printf("Grade = A\n");
    else if (average >= 60)
        printf("Grade = B\n");
    else if (average >= 40)
        printf("Grade = C\n");
    else
        printf("Grade = F\n");

    return 0;
}