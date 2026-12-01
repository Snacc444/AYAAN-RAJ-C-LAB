#include <stdio.h>
#include <string.h>

int main() {
    FILE *in, *out;

    char line[500];
    char search[50], replace[50];

    printf("Enter word to search: ");
    scanf("%49s", search);

    printf("Enter replacement word: ");
    scanf("%49s", replace);

    in = fopen("input.txt", "r");
    out = fopen("output.txt", "w");

    if (in == NULL || out == NULL) {
        printf("File opening error.\n");

        if (in != NULL)
            fclose(in);

        if (out != NULL)
            fclose(out);

        return 1;
    }

    while (fgets(line, sizeof(line), in) != NULL) {

        char *start = line;
        char *pos;

        while ((pos = strstr(start, search)) != NULL) {

            while (start < pos) {
                fputc(*start, out);
                start++;
            }

            fprintf(out, "%s", replace);

            start = pos + strlen(search);
        }

        fprintf(out, "%s", start);
    }

    fclose(in);
    fclose(out);

    printf("Replacement completed.\n");

    return 0;
}