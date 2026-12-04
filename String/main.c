#include <stdio.h>
#include <string.h>
int main(void)
{
    char s[] = "Hello,world";
    char *t;

    t = s;

    t[0] = 'z';
    // for (int i = 0; i < 13; i++)
    printf(" %zu\n", strlen(s));
    return 0;
}
