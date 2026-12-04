// program add number untill user enter zero
#include <stdio.h>

int main()
{
    double number, sum;
    do
    {
        printf("Enter a number ");
        scanf("%lf",&number);
        sum += number;
    }
    while(number != 0.0);

    printf("sum = %lf ", sum);
        return 0;
}
