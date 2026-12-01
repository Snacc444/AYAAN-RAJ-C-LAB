#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    FILE *fp;
    struct Student s;

    fp = fopen("students.dat", "wb");

    if (fp == NULL) {
        printf("Cannot create file.\n");
        return 1;
    }

    for (int i = 0; i < 5; i++) {

        printf("\nStudent %d\n", i + 1);

        printf("Roll: ");
        scanf("%d", &s.roll);

        printf("Name: ");
        scanf(" %[^\n]", s.name);

        printf("Marks: ");
        scanf("%f", &s.marks);

        if (fwrite(&s, sizeof(s), 1, fp) != 1) {
            printf("Write error.\n");
            fclose(fp);
            return 1;
        }
    }

    fclose(fp);

    fp = fopen("students.dat", "rb");

    if (fp == NULL) {
        printf("Cannot open file.\n");
        return 1;
    }

    printf("\n--- Student Records ---\n");

    while (fread(&s, sizeof(s), 1, fp) == 1) {
        printf("\nRoll: %d", s.roll);
        printf("\nName: %s", s.name);
        printf("\nMarks: %.2f\n", s.marks);
    }

    fclose(fp);

    return 0;
}