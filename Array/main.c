#include <stdio.h>

void double_array(int *a, int len);

int main(void)
{
    int x[5] = {1, 2, 3, 4, 5};
    double_array(x, 5);

    for (int i = 0; i < 5; i++)
    {
        printf(" %d", x[i]);
    }
    printf("\n");
    return 0;
}
void double_array(int *a, int len)
{
    for (int i = 0; i < len; i++)
    {
        a[i] *= 2;
    }
}
