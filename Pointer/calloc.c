// program calculate the sum of n number enter by user
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n1,n2,i, *ptr, sum =0;
    printf("enter n: ");
    scanf("%d",&n);

    ptr =(int*)calloc(n, sizeof(int));

    // if memory can't be allocated
    if(ptr == NULL)
        {
            printf("error! memory not alloccated.");
            exit(0);
        }


    for(i=0; i<n; ++i)
        {
            printf("enter number %d: ", i+1);
            scanf("%d", ptr +i);
            sum += *(ptr +i);

        }
    printf("sum = %d", sum);
    //deallocating the memory
    free(ptr);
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
    ptr = (castType*) malloc(size);
    ptr = (castType*)calloc(n, size);
*/

