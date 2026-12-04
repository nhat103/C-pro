// check number odd or even
#include <stdio.h>

int main()
{
    int number;
    printf("Enter an integer ");
    scanf(" %d", &number);
    if(number%2==0)
    {
        printf(" a is even number");
    }
    else
    {
        printf("a is odd number");
    }

    return 0;
}
