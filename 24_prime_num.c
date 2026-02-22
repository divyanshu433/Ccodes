#include <stdio.h>

int main(){
    int n, count = 0;
    printf("Enter number : ");
    scanf("%d",&n);

    if (n==0 || n==1){
        printf("%d is NOT PRIME",n);
    }
    else if (n==2){
        printf("%d is PRIME",n);
    }
    else{
        for(int i = 2; i < n; i ++){
            if(n%i == 0){
                count += 1;
            }
        }
        if(count){
            printf("%d is NOT PRIME",n);
        }
        else{
            printf("%d is PRIME",n);
        }
    }

    return 0;
}