/*
program to caculate the sum of number (10 number max)
if user enter a negative number, the loop terminates
*/
#include <stdio.h>

int main()
{
    double number, sum = 0.0;
    for(int i=0; 1<10; i++)
    {
        printf("Enter a number ");
        scanf("%lf",&number);
        if(number <0.0)
        {
            break;
        }
        sum += number;
    }
    printf("sum of all number %lf",sum);
    return 0;
}
