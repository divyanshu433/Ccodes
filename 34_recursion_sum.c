#include <stdio.h>

int sum(int);

int sum (int n){
    if (n == 0){
        return 0;
    }
    return n +sum(n-1);
}
int main(){
    printf("the sum is %d",sum(10));
    
    return 0;
}