// working on assignments operators
#include <stdio.h>

int main()
{
    int a = 5, b = 6;

    b += a;// b = b +a
    printf("b = %d \n",b);
    b -= a;
    printf("b = %d \n", b);
    b *= a;
    printf("a = %d \nb = %d \n", a, b);
    b /= a;
    printf("a = %d \nb = %d \n", a, b);
    b %= a;
    printf("a = %d \nb = %d \n", a, b);

    return 0;
}
