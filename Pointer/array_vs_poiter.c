// poiter vs array
#include <stdio.h>

int main()
{
    int arr[4];
    int i;

    for(i=0; i<4; ++i)
    {
        printf("&arr[%d]: %p\n", i, &arr[i]);
    }
    printf("addres of array arr: %p", arr);



    return 0;
}

/*Note:
    poiter use to stores memory address
    when variable change address don't change - the same as house
    int* p1, p2;
    =
    int *p1;
    int* pc - pc is poiter *pc is values// pc is address *pc is values
    int p2
    address of array and address of fist element arr[0]
*/

