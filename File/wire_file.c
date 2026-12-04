// Wite a text file
#include <stdio.h>
#include <stdlib.h>

int main(){
    int num;
    FILE *fptr;

    fptr = fopen("/home/nhat/Documents/program.txt","w");

    if(fptr==NULL){
	printf("error!");
	exit(1);
    }

    printf("Enter num: ");
    scanf("%d",&num);

    fprintf(fptr, "%d\n", num);
    fclose(fptr);
    
    return 0;
}

