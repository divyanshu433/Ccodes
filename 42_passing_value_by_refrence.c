#include <stdio.h>

int prod (int*);

int prod (int* a){
    int b = *a *100;
    printf("%d",b);
    return b;
}
int main(){
    int num;
    int* ptr;

    printf("Enter value : ");
    scanf("%d",&num);

    prod(&num);
    return 0;
}