#include <stdio.h>

int main()
{
    int a;
    float b;

    printf("Enter an integer the a float:");
    //scanf("%d%f", &a, &b);
    scanf("%d",&a);
    scanf("%f", &b);
    printf("you entered %d and %f", a,b);
    return 0;
}
/*
Note:
    format specifiters of int is %d and %i
    float is f, double is lf, char is c, short int is %hd,
    unsigned int is %u, long int is %li, unsigned long int is %lu,
    unsigned long long int is %llu, long double is % Lf
*/
