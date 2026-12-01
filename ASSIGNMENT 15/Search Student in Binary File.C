#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    FILE *fp;
    struct Student s;

    int roll;
    int found = 0;

    fp = fopen("students.dat", "rb");

    if (fp == NULL) {
        printf("Cannot open students.dat\n");
        return 1;
    }

    printf("Enter roll number to search: ");
    scanf("%d", &roll);

    while (fread(&s, sizeof(s), 1, fp) == 1) {

        if (s.roll == roll) {

            printf("\nRecord Found!");
            printf("\nRoll: %d", s.roll);
            printf("\nName: %s", s.name);
            printf("\nMarks: %.2f\n", s.marks);

            found = 1;
            break;
        }
    }

    if (!found)
        printf("Student not found.\n");

    fclose(fp);

    return 0;
}