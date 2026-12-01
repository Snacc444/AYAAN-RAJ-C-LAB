#include <stdio.h>
#include <stdlib.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

int main() {
    int n;

    printf("Number of students: ");
    scanf("%d", &n);

    struct Student *s =
        malloc(n * sizeof(struct Student));

    if (s == NULL) {
        printf("Allocation failed\n");
        return 1;
    }

    int highest = 0;

    for (int i = 0; i < n; i++) {

        printf("\nStudent %d\n", i + 1);

        printf("Roll: ");
        scanf("%d", &s[i].roll);

        printf("Name: ");
        scanf(" %[^\n]", s[i].name);

        printf("Marks: ");
        scanf("%f", &s[i].marks);

        if (s[i].marks > s[highest].marks)
            highest = i;
    }

    printf("\n--- Student Details ---\n");

    for (int i = 0; i < n; i++) {
        printf("%d %s %.2f\n",
               s[i].roll,
               s[i].name,
               s[i].marks);
    }

    printf("\nHighest Marks: %s (%.2f)\n",
           s[highest].name,
           s[highest].marks);

    free(s);
    s = NULL;

    return 0;
}