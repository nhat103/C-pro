/*
program caculate the sum of number (10 number max)
if user enter negative numbe, it's not added to the result
*/
#include <stdio.h>

int main()
{
    double number,sum = 0.0;
    for(int i =1; i<=10; ++i)
    {
        printf("Enter n.%d ",i);
        scanf("%lf",&number);
        if(number<0.0)
        {
            continue;
        }
        sum += number;// sum = sum +number
    }
    printf("sum = %lf",sum);
    return 0;

}
