#include <stdio.h>

int main(){
    int m1,m2,m3,total;
    float per;
    printf("Enter marks of sub 1 : ");
    scanf("%d",&m1);
    printf("Enter marks of sub 2 : ");
    scanf("%d",&m2);
    printf("Enter marks of sub 3 : ");
    scanf("%d",&m3);

    total = m1+m2+m3;
    per = (total*100)/300.0;

    printf("%f\n",per);

    if (per >= 40 && m1 >= 33 && m2 >= 33 && m3 >= 33){
        printf("you are PASS");
    }
    else{
        printf("you are FAIL");
    }

    return 0;
}