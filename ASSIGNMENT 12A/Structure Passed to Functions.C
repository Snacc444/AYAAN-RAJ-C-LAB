#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    int marks[3];
    char grade;
};

void displayStudent(struct Student s) {
    printf("\nRoll: %d", s.roll);
    printf("\nName: %s", s.name);
    printf("\nGrade: %c\n", s.grade);
}

int totalMarks(struct Student s) {
    return s.marks[0] + s.marks[1] + s.marks[2];
}

void updateGrade(struct Student *s, char newGrade) {
    s->grade = newGrade;
}

int main() {
    struct Student s;

    printf("Enter roll: ");
    scanf("%d", &s.roll);

    printf("Enter name: ");
    scanf(" %[^\n]", s.name);

    printf("Enter 3 marks: ");
    scanf("%d %d %d",
          &s.marks[0], &s.marks[1], &s.marks[2]);

    s.grade = 'B';

    printf("Total = %d\n", totalMarks(s));

    updateGrade(&s, 'A');

    displayStudent(s);

    return 0;
}