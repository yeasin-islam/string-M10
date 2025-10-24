#include <stdio.h>
int main()
{
    char s[100001];
    scanf("%s", s);
    int length = strlen(s);
    for (int i = 0; i < length; i++)
    {
        if ('A' <= s[i] && s[i] <= 'Z')
        {
            s[i] += 32;
            // printf("%c", s[i]);
        }
        else if ('a' <= s[i] && s[i] <= 'z')
        {
            s[i] -= 32;
            // printf("%c", s[i]);
        }
        else if (s[i] == ',')
        {
            s[i] = ' ';
            // printf("%c", s[i]);
        }
    }
    printf("%s", s); //if printf inside loop then it will print char by char

    return 0;
}