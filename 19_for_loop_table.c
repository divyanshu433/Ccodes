#include <stdio.h>

int main(){
    int n;
    printf("Enter number to print table : ");
    scanf("%d",&n);
    for (int i = 1; i <=10; i += 1){
        printf("%d X %d = %d\n",n,i,n*i);
    }
    return 0;
}