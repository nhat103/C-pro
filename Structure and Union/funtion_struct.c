// structure and function
#include <stdio.h>
#include <stdlib.h>

struct student{
    char name[30];
    int age;
};

//function prototype
void display(struct student s);

int main(){
    struct student s;
    printf("enter name student: ");
    scanf("%s",&s.name);
    printf("enter age studen: ");
    scanf("%d",&s.age);
    display(s);
    
    return 0;
}

void display(struct student s){
    printf("display information\n");
    printf("Name: %s\n",s.name);
    printf("Age: %d\n",s.age);
}
/*
  struct *personPtr, person1
  personPtr = personA
&(person1.age) == &personPtr->age
*/
