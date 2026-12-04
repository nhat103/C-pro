// poiter vs array example 1
#include <stdio.h>

int main() {
    int arr[6], i, sum =0;

    for(i=0; i<6; ++i) {
        printf("number %d: ",i+1);
        scanf("%d", arr+i);// equivalent to scanf("%d",&arr[i])
        sum += *(arr+i);// equivalent to sum += arr[i]
    }

    printf("sum = %d",sum);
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

