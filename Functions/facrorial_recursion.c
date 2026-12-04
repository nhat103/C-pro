// program caculate factorial using cursion
#include <stdio.h>

long int factorial(int n);
int main()
{
    int number;
    long int factorial_number;
    printf("Enter a positive integer: ");
    scanf("%d", &number);

    factorial_number = factorial(number);

    printf("factorial = %ld", factorial_number);

    return 0;
}

long int factorial(int n)
{
    if(n != 0)
    {
        return n*factorial(n-1);
    }
    else
    {
        return 1;
    }
}

