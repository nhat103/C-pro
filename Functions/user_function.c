#include <stdio.h>
int addNumber(int a, int b); // function prototype

int main()
{
    int num_1, num_2;

    inputNumber(num_1, num_2);
    printf("sum = %d",addNumber(num_1,num_2));
    return 0;
}

int addNumber(int a, int b) // funtion definition
{
    int result = a + b;
    return result;
}

