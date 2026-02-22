#include <stdio.h>

int main(){
    int num,chk;
    printf("Enter no. to check divisibility : ");
    scanf("%d",&num);
    chk = num%97;
    printf("%d",chk);
    return 0;
}