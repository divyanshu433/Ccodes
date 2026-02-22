#include <stdio.h>  

int main(){
    int n, sum=0;
    printf("Enter number : ");
    scanf("%d",&n);
    for(int i=1;i <= 10;i++){
        sum += (i*n);

    }
    printf("sum : %d",sum);
    return 0;
}