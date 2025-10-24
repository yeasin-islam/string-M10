#include <stdio.h>
int main()
{
    char s[20];
    gets(s);
    // fgets(s, 10, stdin);
    printf("%s\n", s);
    // printf("%d", s[11]);
    return 0;
}