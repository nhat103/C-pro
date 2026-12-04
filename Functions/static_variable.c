#include <stdio.h>
#include <stdlib.h>

void display();

int main()
{
    display();// c =6
    display();// c =11
    return 0;
}

void display()
{
    static int c =1;
    c += 5;
    printf("c = %d \n",c);
}
/*
static variable will retain the value onece
*/
