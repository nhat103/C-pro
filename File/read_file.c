// read from a text file
#include <stdio.h>
#include <stdlib.h>

int main(){
    int num;
    FILE *fptr;

    if((fptr = fopen("/home/nhat/Documents/program.txt","r"))== NULL){
	printf("error!");
	exit(1);

    }

    scanf("%d",&num);

    printf("num: %d\n",num);
    fclose(fptr);
   
    return 0;
}

