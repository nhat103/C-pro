#include <stdio.h>
void increment(int *p);
int main(void)
{
    int i = 10;
    int *j;
    j = &i;
    printf("i is %d\n", i);
    printf("i is also %d\n", *j);

    /* increment(j);*/
    increment(&i);

    printf("address of i:%p \n", &i);

    printf("i is %d\n", i);

    printf("i is %d\n", i);
    return 0;
}
void increment(int *p)
{
    *p = *p + 1;
}
