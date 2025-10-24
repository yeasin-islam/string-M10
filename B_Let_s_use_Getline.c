#include <stdio.h>
int main()
{
    char s[1000001];
    fgets(s, 1000001, stdin);
    for (int i = 0; i < 1000001; i++)
    // for (int i = 0; s[i] != '\\'; i++)
    {
        if (s[i] == '\\')
        {
            break;
        }

        printf("%c", s[i]);
    }
    return 0;
}