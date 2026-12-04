// poiter to struct
#include <stdio.h>
struct person {
  int age;
  float weight;
};
int main() {
  struct person *personPtr, person1;
  personPtr = &person1;
  printf("enter age: ");
  scanf("%d", &personPtr->age);
  printf("age: %d\n", personPtr->age);

  return 0;
}
/*
&(person1.age) == &personPtr->age
*/
