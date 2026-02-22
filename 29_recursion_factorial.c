#include <stdio.h>

int factorial(int);

int factorial (int a){
    if (a == 0 || a == 1){
        return 1;
    } 
    return factorial (a-1)*(a);
}
int main(){
    int a;
    printf("enter number to calc factorial : ");
    scanf("%d",&a);

    printf("Factorial of %d is %d",a,factorial(a));
    return 0;
}