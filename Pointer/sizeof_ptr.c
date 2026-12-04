#include <stdio.h>

int main(void)
{
    int *p;
    /* Prints size of an 'int'*/
    printf("Size of an int is: %zu\n", sizeof(int));
    /* p is type 'int *'so print size of 'int *' */
    printf("Size of an int is: %zu\n", sizeof p);
    return 0;
}
