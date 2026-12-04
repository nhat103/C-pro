#include <stdio.h>
void displayString(char str[]);
int main()
{
    char str[50];
    printf("Enter name: ");
    fgets(str, sizeof(str), stdin);
    printf("name: ");
    displayString(str);
    return 0;
}

void displayString(char str[])
{
    printf("String output: ");
    puts(str);
}
