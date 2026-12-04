# include <stdio.h>


int main()
{
    unsigned int x = -5;
    int n = 4;//signed
    int f = -3;// signed
    short a;
    int h;
    long b;
    long long c;
    long double d;

    printf("size of shor = %i byte \n", sizeof(a));
    printf("size of int = %d byte \n", sizeof(h));
    printf("size of long = %d byte \n", sizeof(b));
    printf("size of long long = %d byte \n", sizeof(c));
    printf("size of long double = %d byte \n", sizeof(d));
    return 0;
}
/*
Note:
    long = long long = 8 byte
    signed - allows for storage of both positive and negative number
    unsigned - allows for storage of only positive number

*/
