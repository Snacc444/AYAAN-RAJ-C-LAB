#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    char department[50];
    float salary;
};

int main() {
    FILE *fp;
    struct Employee e;
    int n;

    fp = fopen("employees.dat", "ab");

    if (fp == NULL) {
        printf("Cannot open file.\n");
        return 1;
    }

    printf("How many employees? ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {

        printf("\nEmployee %d\n", i + 1);

        printf("ID: ");
        scanf("%d", &e.id);

        printf("Name: ");
        scanf(" %[^\n]", e.name);

        printf("Department: ");
        scanf(" %[^\n]", e.department);

        printf("Salary: ");
        scanf("%f", &e.salary);

        if (fwrite(&e, sizeof(e), 1, fp) != 1) {
            printf("Write error.\n");
            fclose(fp);
            return 1;
        }
    }

    fclose(fp);

    fp = fopen("employees.dat", "rb");

    if (fp == NULL) {
        printf("Cannot open file.\n");
        return 1;
    }

    printf("\n--- All Employees ---\n");

    while (fread(&e, sizeof(e), 1, fp) == 1) {

        printf("\nID: %d", e.id);
        printf("\nName: %s", e.name);
        printf("\nDepartment: %s", e.department);
        printf("\nSalary: %.2f\n", e.salary);
    }

    fclose(fp);

    return 0;
}