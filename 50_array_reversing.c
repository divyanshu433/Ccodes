#include <stdio.h>

void printarry(int arr[], int n);
void printarry(int arr[], int n){
    for (int i = 0; i < n; i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}

void reverse(int arr[], int n);
void reverse(int arr[], int n){
    int temp;
    for (int i = 0; i < n/2; i++){
        temp = arr[i];
        arr[i] = arr[n-i-1];
        arr[n-i-1] = temp;
    }
}
int main(){
    int n;
    printf("Enter number of elements : ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter elements : \n");

    for (int i = 0; i < n; i++){
        scanf("%d",&arr[i]);
    }

    printarry(arr,n);
    reverse(arr, n);
    printarry(arr, n);
    return 0;
}