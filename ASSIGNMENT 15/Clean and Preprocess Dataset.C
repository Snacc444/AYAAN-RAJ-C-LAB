#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 1000

typedef struct {
    int id;
    char name[50];
    int age;
    char gender[20];

    float marks;
    float attendance;

    int missingMarks;
    int duplicate;
    int invalid;

} Student;

int main() {

    FILE *fp, *out;

    Student s[MAX];

    char line[300];
    char marksText[30];

    int count = 0;
    int original = 0;
    int duplicates = 0;
    int invalid = 0;
    int corrected = 0;
    int finalCount = 0;

    float totalMarks = 0;
    int validMarks = 0;

    fp = fopen("students.csv", "r");

    if (fp == NULL) {
        printf("Cannot open students.csv\n");
        return 1;
    }

    /* Skip header */
    fgets(line, sizeof(line), fp);

    while (fgets(line, sizeof(line), fp) != NULL) {

        /* Remove blank lines */
        if (line[0] == '\n' ||
            line[0] == '\r' ||
            line[0] == '\0') {
            continue;
        }

        original++;

        Student temp;

        temp.missingMarks = 0;
        temp.duplicate = 0;
        temp.invalid = 0;

        marksText[0] = '\0';

        int fields = sscanf(
            line,
            "%d,%49[^,],%d,%19[^,],%29[^,],%f",
            &temp.id,
            temp.name,
            &temp.age,
            temp.gender,
            marksText,
            &temp.attendance
        );

        if (fields < 5) {
            invalid++;
            continue;
        }

        /* Check missing marks */
        if (strlen(marksText) == 0) {
            temp.missingMarks = 1;
            temp.marks = 0;
        }
        else {
            temp.marks = atof(marksText);
        }

        /* Check duplicate ID */
        for (int i = 0; i < count; i++) {

            if (s[i].id == temp.id &&
                !s[i].duplicate) {

                temp.duplicate = 1;
                duplicates++;
                break;
            }
        }

        /* Validate ranges */
        if ((!temp.missingMarks &&
             (temp.marks < 0 || temp.marks > 100))
             ||
             temp.attendance < 0 ||
             temp.attendance > 100) {

            temp.invalid = 1;
            invalid++;
        }

        if (!temp.missingMarks &&
            !temp.invalid &&
            !temp.duplicate) {

            totalMarks += temp.marks;
            validMarks++;
        }

        if (count < MAX)
            s[count++] = temp;
    }

    fclose(fp);

    /* Calculate average marks */
    float averageMarks = 0;

    if (validMarks > 0)
        averageMarks = totalMarks / validMarks;

    /* Replace missing marks */
    for (int i = 0; i < count; i++) {

        if (s[i].missingMarks &&
            !s[i].duplicate &&
            !s[i].invalid) {

            s[i].marks = averageMarks;
            corrected++;
        }
    }

    out = fopen("cleaned_students.csv", "w");

    if (out == NULL) {
        printf("Cannot create cleaned_students.csv\n");
        return 1;
    }

    fprintf(out,
            "ID,Name,Age,Gender,Marks,Attendance\n");

    for (int i = 0; i < count; i++) {

        if (!s[i].duplicate && !s[i].invalid) {

            if (fprintf(out,
                        "%d,%s,%d,%s,%.2f,%.2f\n",
                        s[i].id,
                        s[i].name,
                        s[i].age,
                        s[i].gender,
                        s[i].marks,
                        s[i].attendance) < 0) {

                printf("Error writing output.\n");
                fclose(out);
                return 1;
            }

            finalCount++;
        }
    }

    fclose(out);

    printf("\n--- PREPROCESSING REPORT ---\n");

    printf("Original Records  : %d\n", original);
    printf("Duplicate Records : %d\n", duplicates);
    printf("Invalid Records   : %d\n", invalid);
    printf("Corrected Records : %d\n", corrected);
    printf("Final Records     : %d\n", finalCount);

    printf("\nAverage Marks Used for Missing Values = %.2f\n",
           averageMarks);

    printf("\nCleaned data saved to cleaned_students.csv\n");

    return 0;
}