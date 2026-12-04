// poiter vs array example 2
#include <stdio.h>

int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    int *ptr;
    ptr = &arr[2];// ptr is assigned the address of third element of array
    printf("*ptr = %d\n", *ptr);// equivalent arr[2] =3
    printf("*(ptr +1) = %d\n",*(ptr +1));
    printf("*(ptr -1) = %d ",*(ptr -1));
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

