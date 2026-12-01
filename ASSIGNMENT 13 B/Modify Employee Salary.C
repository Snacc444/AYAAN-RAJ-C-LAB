#include <stdio.h>

struct Employee {
    int id;
    char name[50];
    float salary;
};

int main() {
    struct Employee e;
    struct Employee *p = &e;

    printf("ID: ");
    scanf("%d", &p->id);

    printf("Name: ");
    scanf(" %[^\n]", p->name);

    printf("Salary: ");
    scanf("%f", &p->salary);

    printf("Enter new salary: ");
    scanf("%f", &p->salary);

    printf("\nID: %d", p->id);
    printf("\nName: %s", p->name);
    printf("\nNew Salary: %.2f\n", p->salary);

    return 0;
}