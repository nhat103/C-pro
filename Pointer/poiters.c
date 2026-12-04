// poiter in c programming
#include <stdio.h>

int main()
{
    int* pc, c;// declared pc is poiter c is variable have same type int
    c =22;
    printf("address of c: %p\n",&c);
    printf("values of c: %d\n\n", c);

    pc = &c;
    printf("address of poiter pc: %p\n", pc);
    printf("content of poiter pc: %d\n\n",*pc);

    c =11;
    printf("address of poiter pc: %p\n", pc);
    printf("content of poiter pc: %d\n\n",*pc);

    *pc = 22;
    printf("address of c: %p\n",&c);
    printf("values of c: %d", c);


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

    int *p = &c;
    =
    int *p;
    p = &c;
    ======
    int* pc = &c;
*/

