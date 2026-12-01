#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fp;
    int ch, characters = 0, words = 0, lines = 0;
    int inWord = 0;

    fp = fopen("notes.txt", "r");

    if (fp == NULL) {
        printf("Cannot open notes.txt\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
        characters++;

        if (ch == '\n')
            lines++;

        if (isspace(ch))
            inWord = 0;
        else if (!inWord) {
            inWord = 1;
            words++;
        }
    }

    printf("\nCharacters = %d\n", characters);
    printf("Words = %d\n", words);
    printf("Lines = %d\n", lines);

    fclose(fp);

    return 0;
}