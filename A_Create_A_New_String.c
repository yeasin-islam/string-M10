#include <stdio.h>
#include <string.h>
int main()
{
    char fst[1000], snd[1000];
    scanf("%s %s", fst, snd);
    int fst_size = strlen(fst);
    int snd_size = strlen(snd);
    printf("%d %d\n", fst_size, snd_size);
    printf("%s %s", fst, snd);
    return 0;
}