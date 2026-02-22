#include <stdio.h>

int fibo(int);

int fibo(int f){
    if (f == 0){
        return 0;
    }
    else if (f == 1){
        return 1;
    }
    return fibo(f-2) + fibo(f-1);
}
int main(){
    int f = 6;
    printf("the %dth element of series is %d",f,fibo(f));
    return 0;
}