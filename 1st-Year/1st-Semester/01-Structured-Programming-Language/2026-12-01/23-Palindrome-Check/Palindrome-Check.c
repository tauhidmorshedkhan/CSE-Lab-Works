#include <stdio.h>
#include <string.h>

int main() {
    char s1[50], s2[50];
    printf("Enter a word: ");
    fgets(s1, sizeof(s1), stdin);
    s1[strcspn(s1, "\n")] = '\0';
    strcpy(s2, s1);
    strrev(s1);
    if (strcmp(s1, s2) == 0)
    {
        printf("%s is a palindrome.\n", s2);
    }
    else
    {
        printf("%s is not a palindrome.\n", s2);
    }
    return 0;
}