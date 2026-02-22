#include <stdio.h>

void positivechk(int arr[], int n);
void positivechk(int arr[], int n){
    int count = 0;
    for(int i = 0; i < n; i++){
        if (arr[i] > 0){
            count++;
        }
    }
    printf("There are %d positive elements",count);
}
int main(){
    int n;
    printf("Enter number of elements : ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter elements : \n");

    for(int i = 0; i < n; i++){
        scanf("%d",&arr[i]);
    }

    positivechk(arr, n);
    
    return 0;
}