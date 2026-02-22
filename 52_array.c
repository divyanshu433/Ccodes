#include <stdio.h>

void printarr(int arr[3][10]);
void printarr(int arr[3][10]){
    for (int i = 0; i < 3; i++){
        for(int j = 0; j < 10; j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
}
int main(){
    int arr[3][10];
    int a,b,c;

    printf("Enter numbers to print table :\n");
    scanf("%d",&a);
    scanf("%d",&b);
    scanf("%d",&c);

    for (int i = 0; i < 3; i++){
        for(int j = 0; j < 10; j++){
            if (i == 0){
                arr[i][j] = a*(j+1);
            }
            else if(i == 1){
                arr[i][j] = b*(j+1);
            }
            else{
                arr[i][j] = c*(j+1);
            } 
        }
    }
    printarr(arr);
    return 0;
}