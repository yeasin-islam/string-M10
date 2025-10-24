#include <stdio.h>
int main()
{

    int tc;
    scanf("%d", &tc);
    while (tc--)
    {
        int a, b;
        scanf("%d %d", &a, &b);
        if (a == b)
        {
            printf("Square\n");
        }
        else
        {
            printf("Rectangle\n");
        }
    }

    return 0;
}