// Nested struct
# include <stdio.h>

struct complex
{
    int imag;
    float real;
};
struct number
{
    struct complex comp;
    int integer;
} num1;

int main()
{
//initiallize complex variable
    num1.comp.imag = 11;
    num1.comp.real = 5.25;
//initialize number variable
    num1.integer = 6;
// print struct variable
    printf("imag: %d\n",num1.comp.imag);
    printf("real: %f\n",num1.comp.real);
    printf("integer: %d\n",num1.integer);

    return 0;
}
