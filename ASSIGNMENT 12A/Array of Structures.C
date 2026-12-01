#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks[3];
    float average;
};

int main() {
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student s[n];
    float highest = -1;

    for (int i = 0; i < n; i++) {
        float total = 0;

        printf("\nStudent %d\n", i + 1);
        printf("Roll: ");
        scanf("%d", &s[i].roll);

        printf("Name: ");
        scanf(" %[^\n]", s[i].name);

        printf("Enter 3 marks: ");
        for (int j = 0; j < 3; j++) {
            scanf("%f", &s[i].marks[j]);
            total += s[i].marks[j];
        }

        s[i].average = total / 3;

        if (s[i].average > highest)
            highest = s[i].average;
    }

    printf("\nStudent(s) with highest average:\n");

    for (int i = 0; i < n; i++) {
        if (s[i].average == highest)
            printf("%s - %.2f\n", s[i].name, s[i].average);
    }

    return 0;
}