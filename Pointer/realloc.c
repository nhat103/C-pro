// program calculate the sum of n number enter by user
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr, i, n1, n2;
    printf("enter size n1: ");
    scanf("%d", &n1);

    ptr = (int*)malloc(n1*sizeof(int));
    for(i=0; i<n1; ++i)
        {
            printf("number %d: ",i+1);
            scanf("%pc", ptr +i );
        }

    printf("enter size n2: ");
    scanf("%d", &n2);
    // when malloc not enouch
    ptr = realloc(ptr, n2*sizeof(int));

    for(i=0; i<n2; ++i)
        {
            printf("enter number %d: ", i+1);
            scanf("%d", ptr +i);
        }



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
    ptr = realloc(ptr, x);
    free(ptr);
*/

