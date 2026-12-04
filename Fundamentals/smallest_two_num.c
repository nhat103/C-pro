#include <stdio.h>
int main()
{
    int a, b;
    printf("Enter a  ");
    scanf(" %d", &a);
    printf("Enter b ");
    scanf(" %d", &b);

    if (a > b)
    {
        printf("b lest than a");
    }
    else
    {
        printf("a lest than b");
    }

    return 0;
}
