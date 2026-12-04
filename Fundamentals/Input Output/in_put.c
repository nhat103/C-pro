#include <stdio.h>

int main()
{
    int int_number;
    printf("Enter an integer: ");
    scanf("%d", &int_number);
    printf("Number = %d", int_number);
    return 0;
}
/*
Note:
    &int_number get address of int_number
    value entered by user is stored in that address
*/
