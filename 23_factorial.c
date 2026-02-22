// // for loop
// #include <stdio.h>

// int main(){
//     int fact = 1, n;
//     printf("Enter number : ");
//     scanf("%d",&n);
//     for(int i = 1; i <= n; i++){
//         fact = fact * i; 
//     }
//     printf("Factorial is %d\n",fact);
//     return 0;
// }

// while loop
#include <stdio.h>

int main(){
    int fact = 1, n,i=1;
    printf("Enter number : ");
    scanf("%d",&n);
    while(i<=n){
        fact *= i;
        i++;
    }
    printf("Factorial is %d\n",fact);
    return 0;
}