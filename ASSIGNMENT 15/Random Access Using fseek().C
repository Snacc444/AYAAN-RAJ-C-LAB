#include <stdio.h>

int main() {
    FILE *fp;
    int numbers[10];
    int position;
    int value;

    fp = fopen("numbers.dat", "wb");

    if (fp == NULL) {
        printf("Cannot create file.\n");
        return 1;
    }

    printf("Enter 10 integers:\n");

    for (int i = 0; i < 10; i++)
        scanf("%d", &numbers[i]);

    if (fwrite(numbers, sizeof(int), 10, fp) != 10) {
        printf("Write error.\n");
        fclose(fp);
        return 1;
    }

    fclose(fp);

    fp = fopen("numbers.dat", "rb");

    if (fp == NULL) {
        printf("Cannot open file.\n");
        return 1;
    }

    printf("Enter position (1-10): ");
    scanf("%d", &position);

    if (position < 1 || position > 10) {
        printf("Invalid position.\n");
        fclose(fp);
        return 1;
    }

    rewind(fp);

    if (fseek(fp,
              (position - 1) * (long)sizeof(int),
              SEEK_SET) != 0) {

        printf("Seek failed.\n");
        fclose(fp);
        return 1;
    }

    printf("File position = %ld bytes\n", ftell(fp));

    if (fread(&value, sizeof(int), 1, fp) == 1)
        printf("Integer at position %d = %d\n",
               position, value);
    else
        printf("Read error.\n");

    fclose(fp);

    return 0;
}