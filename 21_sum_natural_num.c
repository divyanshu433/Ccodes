// // for loop
// #include <stdio.h>  

// int main(){
//     int n, sum=0;
//     printf("Enter number : ");
//     scanf("%d",&n);
//     for(int i=1;i <=n;i++){
//         sum += i;

//     }
//     printf("sum : %d",sum);
//     return 0;
// }


// while loop
#include <stdio.h>

int main(){
    int n, sum=0;
    printf("Enter number : ");
    scanf("%d",&n);
    int i = 1;
    while(i <= n){
        sum += i;
        i++;
    }
    printf("sum : %d",sum);
    return 0;
}