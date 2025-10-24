#include <stdio.h>
int main()
{
    char s[1001];
    scanf("%s", s);
    int length = strlen(s);
    for (int i = 0, j = length - 1; i < length, j >= 0; i++, j--)
    {
        if (s[i] != s[j])
        {
            printf("NO");
            return 0;
        }
    }
    printf("YES");

    return 0;
}