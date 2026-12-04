#include <stdio.h>
#include <stdlib.h>

struct person{
    char name[30];
    int age;
    float weight;
};

int main(){
    struct person *ptr;
    int i, n;
    printf("enter the number of person ");
    scanf("%d",&n);

    //allocating memory for n person
    ptr = (struct person*)malloc(n*sizeof(struct person));
    for(i=0;i<n;++i){
	printf("enter fist name and age ");
	scanf("%s %d",&(ptr+i)->name, &(ptr+i)->age);
    }

    printf("display information:\n");
    for(i=0;i<n;++i){
	printf("name: %s\n age: %d\n\n",(ptr+i)->name, (ptr+i)->age);
    }
    
    return 0;
}
/*
&(person1.age) == &personPtr->age
*/
