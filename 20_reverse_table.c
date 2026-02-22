#include <stdio.h>

int main(){
    int n;
    printf("Enter number to print table in reverse order : ");
    scanf("%d",&n);
    for (int i = 10; i >0 ; i--){
        printf("%d X %d = %d\n",n,i,n*i);
    }
    
    return 0;
}