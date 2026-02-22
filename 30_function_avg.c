#include <stdio.h>

float average (int,int,int);

float average (int a, int b, int c){
    float avg = (a + b + c) / 3.0;
    printf("average of %d,%d,%d is %.2f",a,b,c,avg);
    return avg;
}
int main(){
    average(10,5,17);
    return 0;
}