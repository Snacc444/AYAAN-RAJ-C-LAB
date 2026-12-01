#include <stdio.h>

typedef struct {
    int roll;
    char name[50];
    float cgpa;
} Student;

int main() {
    Student s[3];

    for (int i = 0; i < 3; i++) {
        printf("\nStudent %d\n", i + 1);

        printf("Roll: ");
        scanf("%d", &s[i].roll);

        printf("Name: ");
        scanf(" %[^\n]", s[i].name);

        printf("CGPA: ");
        scanf("%f", &s[i].cgpa);
    }

    printf("\n--- Student Details ---\n");

    for (int i = 0; i < 3; i++) {
        printf("\nRoll: %d", s[i].roll);
        printf("\nName: %s", s[i].name);
        printf("\nCGPA: %.2f\n", s[i].cgpa);
    }

    return 0;
}