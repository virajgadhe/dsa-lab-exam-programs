#include <stdio.h>

int main()
{
    char s[200], temp;
    int i, start = 0, end;

    printf("Enter sentence: ");
    fgets(s, sizeof(s), stdin);

    for(i = 0; ; i++)
    {
        if(s[i] == ' ' || s[i] == '\n' || s[i] == '\0')
        {
            end = i - 1;
            while(start < end)
            {
                temp = s[start];
                s[start] = s[end];
                s[end] = temp;
                start++;
                end--;
            }
            start = i + 1;

            if(s[i] == '\n' || s[i] == '\0')
                break;
        }
    }

    printf("Result: %s", s);
    return 0;
}
