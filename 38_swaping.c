#include <stdio.h>

void swap (int *, int *);

void swap (int *a, int *b){
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}
int main(){
    int a = 8, b = 100;
    swap(&a,&b);
    printf("The value of a is %d\n",a);
    printf("The value of a is %d",b);

    return 0;
}