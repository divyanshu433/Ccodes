#include <stdio.h>

int main(){
    float p,r,t,si;
    printf("Enter principle amount : ");
    scanf("%f",&p);
    printf("Enter rate in percentage : ");
    scanf("%f",&r);
    printf("Enter time in years : ");
    scanf("%f",&t);

    si = (p*r*t)/100;
    printf("Simple intrest is : %f",si);
    return 0;
}