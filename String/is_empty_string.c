// String and poiters - example 4
#include <stdio.h>
#include<string.h>
int is_empt(char* str);
int main()
{
    char str[50];
    char *Ptr;
    Ptr = str;
    if(is_empt(Ptr) ==1)
    {
        printf("empty");
    }

    return 0;
}

int is_empt(char* str)
{

    if(strlen(*str)==0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

