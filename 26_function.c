#include <stdio.h>

int sum (int, int);

int sum (int a, int b){
    printf("the sim is : %d",a+b);
    return a+b;
}
int main(){
    sum(9,5);
    return 0;
}