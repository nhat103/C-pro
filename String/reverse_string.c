#include <stdio.h>
#include <string.h>
#include<stdlib.h> 


void reverse_str(char *str ){
    int len = strlen(str);
    //int i, j = length -1;
    for(int i=0,j=len -1;i<j;i++,j--){
	char  temp =str[i];
	str[i]= str[j];
	str[j] = temp;
    }
    printf("%s\n",str);
}

int main(){
    
    char str1[30] = "Hello";
    reverse_str(str1);
 
    return 0;
}
