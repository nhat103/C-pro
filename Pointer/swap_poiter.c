// swap using poiter
#include <stdio.h>
void swap(int *a, int *b);

int main()
{
    int num1 = 5;
    int num2 = 10;
// Segmentation fault - program tries to access a memory location it's not allowed to
    swap(num1,num2);

    swap(&num1,&num2);
    printf("num1 = %d\n", num1);
    printf("num2 = %d", num2);
    return 0;
}

// a is poiter *a is vualues in address poiter a = int* a, int a
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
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

