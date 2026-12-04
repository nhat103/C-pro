// C structsss
#include <stdio.h>
#include<string.h>

// create struct with person varible
typedef struct Person
{
    char name[50];
    int citNo;
    float salary;
} person;

int main()
{
    //assigned value to name of person1;
    person person1;
    strcpy(person1.name,"Nguyen Nhat");
    // assigned value to other person1 variable
    person1.citNo = 1991;
    person1.salary = 2500;
    // print struct variable
    printf("name: %s\n", person1.name);
    printf("citi No: %d\n",person1.citNo);
    printf("salary: %.2f\n",person1.salary);

    return 0;
}



