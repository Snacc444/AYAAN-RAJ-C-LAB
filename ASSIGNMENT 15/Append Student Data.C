#include <stdio.h>

int main() {
    FILE *fp;
    int roll;
    char name[50];
    float marks;
    char line[200];

    fp = fopen("students.txt", "a");

    if (fp == NULL) {
        printf("Cannot open file.\n");
        return 1;
    }

    printf("Enter roll number: ");
    scanf("%d", &roll);

    printf("Enter name: ");
    scanf(" %[^\n]", name);

    printf("Enter marks: ");
    scanf("%f", &marks);

    if (fprintf(fp, "%d,%s,%.2f\n", roll, name, marks) < 0) {
        printf("Error writing data.\n");
        fclose(fp);
        return 1;
    }

    fclose(fp);

    fp = fopen("students.txt", "r");

    if (fp == NULL) {
        printf("Cannot open file.\n");
        return 1;
    }

    printf("\nComplete File:\n");

    while (fgets(line, sizeof(line), fp) != NULL)
        printf("%s", line);

    fclose(fp);

    return 0;
}