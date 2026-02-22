#include <stdio.h>

int main(){
    int a,b;
    printf("Entr rows and column : \n");
    scanf("%d",&a);
    scanf("%d",&b);

    int arr[a][b];
    
    for(int i = 0; i < a; i++){
        for(int j = 0; j < b; j++){
            printf("Enter the element of [%d][%d] : ",i,j);
            scanf("%d",&arr[i][j]);
        }
    }

    for(int i = 0; i < a; i++){
        for(int j = 0; j < b; j++){
            printf("The element at [%d][%d] is : %d\n",i,j,arr[i][j]);
        }
    }
    return 0;
}