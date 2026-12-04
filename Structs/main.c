#include <stdio.h>

// struct car;

void set_price(struct car *c, float new_price);
struct car
{
    char *name;
    float price;
    int speed;
};
int main(void)
{
    struct car saturn = {.speed = 175, .name = "Saturn"};
    set_price(&saturn, 799.99);
    printf("Price: %f\n, saturn.price");
    return 0;
}
void set_price(struct car *c, float new_price)
{
    c.price = new_price;
}
