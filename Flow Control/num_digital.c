// program count the number of digits in a given number
/*
return the number of digits in num
for example if num = 12334 the expected output is 5
*/
#include <stdio.h>

int main()
{
    int number;
    int cout_number = 0;
    printf("Enter a number ");
    scanf("%d", &number);
    do
    {
        number /= 10;
        cout_number += 1;
    } while (number != 0);
    printf("number you enter have %d digits", cout_number);

    return 0;
}
