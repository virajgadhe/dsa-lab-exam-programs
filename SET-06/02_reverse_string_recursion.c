#include <stdio.h>

void reverse(char s[], int i)
{
    if(s[i] == '\0' || s[i] == '\n')
        return;

    reverse(s, i + 1);
    printf("%c", s[i]);
}

int main()
{
    char s[100];
    printf("Enter string: ");
    fgets(s, sizeof(s), stdin);

    printf("Reversed string: ");
    reverse(s, 0);
    return 0;
}
