// program sum 1 -> n using recursion
#include <stdio.h>
int main()
{
    int number, result;
    printf("Enter an integer ");
    scanf("%d",&number);

    result = sum(number);
    printf("sum = %d", result);

    return 0;
}

int sum(int n)
{
    if(n!=0)
    {
        return n + sum(n-1);
    }
}
