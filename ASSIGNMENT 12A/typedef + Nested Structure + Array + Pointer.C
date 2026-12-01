#include <stdio.h>

typedef struct {
    int day, month, year;
} Date;

typedef struct {
    int roll;
    char name[50];
    float cgpa;
    Date dob;
} Student;

void display(Student *s) {
    printf("\nRoll: %d", s->roll);
    printf("\nName: %s", s->name);
    printf("\nCGPA: %.2f", s->cgpa);
    printf("\nDOB: %02d/%02d/%d",
           s->dob.day, s->dob.month, s->dob.year);

    if (s->cgpa >= 8.5)
        printf("\nMerit Scholarship: Eligible\n");
    else
        printf("\nMerit Scholarship: Not Eligible\n");
}

int main() {
    int n;

    printf("Enter number of students: ");
    scanf("%d", &n);

    Student s[n];

    for (int i = 0; i < n; i++) {
        printf("\nStudent %d\n", i + 1);

        printf("Roll: ");
        scanf("%d", &s[i].roll);

        printf("Name: ");
        scanf(" %[^\n]", s[i].name);

        printf("CGPA: ");
        scanf("%f", &s[i].cgpa);

        printf("DOB (DD MM YYYY): ");
        scanf("%d %d %d",
              &s[i].dob.day,
              &s[i].dob.month,
              &s[i].dob.year);
    }

    for (int i = 0; i < n; i++)
        display(&s[i]);

    return 0;
}