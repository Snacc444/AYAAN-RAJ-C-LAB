#include <stdio.h>
#include <string.h>

int main() {
    FILE *fp;
    char line[500];
    char longest[500] = "";
    int lineNo = 1;

    fp = fopen("story.txt", "r");

    if (fp == NULL) {
        printf("Cannot open story.txt\n");
        return 1;
    }

    while (fgets(line, sizeof(line), fp) != NULL) {

        printf("%d: %s", lineNo, line);

        if (strlen(line) > strlen(longest))
            strcpy(longest, line);

        lineNo++;
    }

    printf("\nLongest line:\n%s", longest);

    fclose(fp);

    return 0;
}