#include <stdio.h>
void increment(int a);
int main(void) {
    int i = 10;
    increment(i);
    printf("i== %d\n", i);
}
void increment(int a) { a++; }
