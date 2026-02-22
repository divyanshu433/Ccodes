#include <stdio.h>

int main(){
    int a;
    int* b = &a;

    printf("Enter value of a : ");
    scanf("%d",&a);

    printf("The address of a is %p\n",b);
    printf("Value at address b is %d",*b);
    return 0;
}