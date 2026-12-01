#include <stdio.h>

struct Date {
    int day, month, year;
};

struct Employee {
    int id;
    char name[50];
    float salary;
    struct Date joining;
};

int main() {
    struct Employee e[3];

    for (int i = 0; i < 3; i++) {
        printf("\nEnter Employee %d details\n", i + 1);

        printf("ID: ");
        scanf("%d", &e[i].id);

        printf("Name: ");
        scanf(" %[^\n]", e[i].name);

        printf("Salary: ");
        scanf("%f", &e[i].salary);

        printf("Joining date (DD MM YYYY): ");
        scanf("%d %d %d",
              &e[i].joining.day,
              &e[i].joining.month,
              &e[i].joining.year);
    }

    printf("\n--- Employee Details ---\n");

    for (int i = 0; i < 3; i++) {
        printf("\nID: %d", e[i].id);
        printf("\nName: %s", e[i].name);
        printf("\nSalary: %.2f", e[i].salary);
        printf("\nJoining: %02d/%02d/%d\n",
               e[i].joining.day,
               e[i].joining.month,
               e[i].joining.year);
    }

    return 0;
}