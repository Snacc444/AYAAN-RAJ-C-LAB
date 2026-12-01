#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks[3];
};

int main() {
    struct Student s;
    float total = 0, average;
    char grade;

    printf("Enter roll number: ");
    scanf("%d", &s.roll);

    printf("Enter name: ");
    scanf(" %[^\n]", s.name);

    printf("Enter marks of 3 subjects: ");
    for (int i = 0; i < 3; i++) {
        scanf("%f", &s.marks[i]);
        total += s.marks[i];
    }

    average = total / 3;

    if (average >= 75)
        grade = 'A';
    else if (average >= 60)
        grade = 'B';
    else if (average >= 40)
        grade = 'C';
    else
        grade = 'F';

    printf("\nRoll No: %d", s.roll);
    printf("\nName: %s", s.name);
    printf("\nTotal: %.2f", total);
    printf("\nAverage: %.2f", average);
    printf("\nGrade: %c\n", grade);

    return 0;
}