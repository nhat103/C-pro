#include <stdio.h>

int main(void)
{
    /* i's type is "int" */
    int i; // p's type is "pointer", but is uninitialized and pointer to garbage
    int *p; // p is assigned the address of i -- p now pointer to i /
    p = &i;
    i = 10;
    *p = 20;
    printf("i is %d\n", i);
    return 0;
}
