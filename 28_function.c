#include <stdio.h>

int prod(int, int);

int prod (int a, int b){
    int c = a*b;
    printf("the product is : %d",c);
    return c;
}
int main(){
    
    prod(4,5);
    return 0;
}