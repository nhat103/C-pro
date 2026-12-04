// keyword typedef
# include <stdio.h>
# include <string.h>
typedef struct Person
{
    char name[50];
    int cityNo;
    float salary;

} person;

int main()
{
    // create person variable
    person p1;
    // assigned values name of p1
    strcpy(p1.name,"Nguyen Nhat");
    // assigned values to other p1 variable
    p1.cityNo = 1991;
    p1.salary = 2500;

    printf("name: %s\n",p1.name);
    printf("cityNo: %d\n",p1.cityNo);
    printf("Salary: %.2f\n", p1.salary);


    return 0;
}
