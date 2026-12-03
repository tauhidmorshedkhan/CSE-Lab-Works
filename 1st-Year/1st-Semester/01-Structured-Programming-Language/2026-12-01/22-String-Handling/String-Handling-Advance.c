#include <stdio.h>
#include <string.h>

int main() {
    char s1[50], s2[50], s3[100];
    printf("Enter the first word: ");
    fgets(s1, sizeof(s1), stdin);
    s1[strcspn(s1, "\n")] = '\0';
    printf("Enter the second word: ");
    fgets(s2, sizeof(s2), stdin);
    s2[strcspn(s2, "\n")] = '\0';
    // 1. strlen
    printf("Length of the first word: %zu\n", strlen(s1));
    printf("Length of the second word: %zu\n", strlen(s2));
    // 2. strcmp
    if (strcmp(s1, s2) == 0) 
    {
        printf("String comparison result: The words are the same.\n");
    }
    else 
    {
        printf("String comparison result: The words are not the same.\n");
    }
    // 3. strcpy
    strcpy(s3, s1);
    strcpy(s1, s2);
    printf("String copy result (second word copied to first): %s\n", s1);
    // 4. strcat
    strcat(s3, s2);
    printf("String concatenation result: %s\n", s3);
    return 0;
}