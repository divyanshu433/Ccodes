#include <stdio.h>

float force(int);

float force(int m){
    float f = m * 9.8;
    printf("force is %.2f Newton",f);
    return f;
}
int main(){
    force(52);
    return 0;
}