#include <stdio.h>

void change (int*);

void change (int* ptr){
    *ptr = *ptr * 10;
}
int main(){
    int num;
    int* ptr = &num;
    printf("Enter value : ");
    scanf("%d",&num);

    printf("Original value is %d\n",num);
    change(&num);
    printf("Changed value is %d\n",num);

    return 0;
}