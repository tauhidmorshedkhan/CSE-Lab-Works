#include <stdio.h>
#include <string.h>

int main() {
    char s1[50], s2[50], s3[100];
    printf("Enter the first word: ");
    gets(s1);
    printf("Enter the second word: ");
    gets(s2);
    printf("Length of the first word: %d\n", strlen(s1));
    printf("Length of the second word: %d\n", strlen(s2));
    if (strcmp(s1, s2) == 0) 
    {
        printf("String comparison result: The words are the same.\n");
    }
    else 
    {
        printf("String comparison result: The words are not the same.\n");
    }
    strcpy(s3, s1);
    strcpy(s1, s2);
    printf("String copy result (second word copied to first): %s\n", s1);
    strcat(s3, s2);
    printf("String concatenation result: %s\n", s3);
    return 0;
}