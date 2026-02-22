#include <stdio.h>

int main(){
    int i=1,n;
    printf("Enter value to print natural numbers : ");
    scanf("%d",&n);
    do{
        printf("%d\n",i);
        i += 1;
    } while (i<=n);
    
    return 0;
}