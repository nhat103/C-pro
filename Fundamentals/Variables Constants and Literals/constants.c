// C Constants
# include <stdio.h>
#define Len 10 // define preprocessor

int main()
{
    const double PI = 3.14; // const # - ~ read-only
    PI = 4.67; // error becaus can't change value
    Len = 11;// error becaus can't change value
    printf("PI = %f", PI);
    return 0;
}

/*
important
 there are two way to define constants
 1 const keyword
 2 define preprocessor - #define as header
*/
