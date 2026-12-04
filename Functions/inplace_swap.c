#include <stdio.h>
void inplace_swap(int *x,int *y){
    *x = *x ^ *y;
    *y = *x ^ *y;
    *x = *x ^ *y;
}

void reverse_array(int a[],int cnt){
    int first, last;
    for(first =0, last = cnt -1;
	first<=last;
	first++,last--){
	inplace_swap(&a[first],&a[last]);
    }
}

void print_array(int a[],int len){
    int i;
    for(i=0;i<len;++i){
	printf("%d ",a[i]);
    }
    printf("\n");
}

int main(){
    int a[] = {1,2,3,4,5};
    // inplace_swap(&a,&b);
    printf("array before reveres \n");
    print_array(a,5);
    reverse_array(a,5);
    printf("array after reveres \n");
    print_array(a,5);
    
    return 0;
}
