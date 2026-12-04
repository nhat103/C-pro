#include <stdio.h>

int foo(void); // This is the Prototype!

int main(void)
{
    int i;
    // We can call foo() here before it's definition because the
    // prototype has already been declared, above!
    i = foo();
    return 0;
}
int foo(void) // this is the difinition just like prototype
{
    return 39;
}
