#include <stdio.h>

int main() {
    FILE *fp;
    int ch;
    fp = fopen("data.txt", "w");
    if (fp == NULL)
    {
        printf("Error: Cannot open file for writing.\n");
        return 1;
    }
    printf("Enter text (press Ctrl + Z then Enter to stop on Windows, or Ctrl + D on Linux):\n");
    while ((ch = getchar()) != EOF)
    {
        putc(ch, fp);
    }
    fclose(fp);
    fp = fopen("data.txt", "r");
    if (fp == NULL)
    {
        printf("Error: Cannot open file for reading.\n");
        return 1;
    }
    printf("\nFile contents:\n");
    while ((ch = getc(fp)) != EOF)
    {
        putchar(ch);
    }
    fclose(fp);
    return 0;
}