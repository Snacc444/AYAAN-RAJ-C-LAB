#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fp;
    char filename[100];

    int ch;
    int characters = 0;
    int words = 0;
    int lines = 0;
    int digits = 0;
    int alphabets = 0;
    int spaces = 0;
    int special = 0;
    int inWord = 0;

    printf("Enter filename: ");
    scanf("%99s", filename);

    fp = fopen(filename, "r");

    if (fp == NULL) {
        printf("Cannot open file.\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {

        characters++;

        if (ch == '\n')
            lines++;

        if (isdigit(ch))
            digits++;
        else if (isalpha(ch))
            alphabets++;
        else if (isspace(ch))
            spaces++;
        else
            special++;

        if (isspace(ch))
            inWord = 0;
        else if (!inWord) {
            words++;
            inWord = 1;
        }
    }

    fclose(fp);

    printf("\nCharacters = %d", characters);
    printf("\nWords = %d", words);
    printf("\nLines = %d", lines);
    printf("\nDigits = %d", digits);
    printf("\nAlphabets = %d", alphabets);
    printf("\nSpaces = %d", spaces);
    printf("\nSpecial Characters = %d\n", special);

    return 0;
}