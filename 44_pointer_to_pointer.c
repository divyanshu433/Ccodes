#include <stdio.h>

int main(){
    int num;
    int* ptr1 = &num;
    int** ptr2 = &ptr1;

    printf("Enter value of num : ");
    scanf("%d",&num);

    printf("Value of num is : %d\n",num);
    printf("Value of num is : %d\n",*ptr1);
    printf("Value of num is : %d\n",**ptr2);
   
    return 0;
}