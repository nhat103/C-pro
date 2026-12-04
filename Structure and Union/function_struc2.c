// structure and function
#include <stdio.h>

struct student{
    char name[30];
    int age;
};

//function prototype
struct student getinfo();

int main(){
    struct student s;
    s =  getinfo();
    printf("infomaion student:\n");
    printf("Name: %s\n",s.name);
    printf("Age: %d\n", s.age);
    return 0;
}

struct student getinfo(){
    struct student s;
    printf("enter name: ");
    // scanf("%[^\n]%*c",s.name);
    scanf("%s",&(s.name));
    printf("enter age: ");
    scanf("%d",&(s.age));

    return s;
}

/*
   struct *personPtr, person1
   personPtr = personA
   &(person1.age) == &personPtr->age
   */
