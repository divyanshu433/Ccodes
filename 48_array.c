#include <stdio.h>

int main(){
    int arr[10];
    int* ptr = &arr[10];
    printf("Enter Elements : \n");

    for(int i = 0; i < 10; i++){
        scanf("%d",&arr);
    }
    printf("Adress of 1st element is %d\n",&arr[10]);
    printf("Adress of 1st element is %d\n",ptr);
    ptr += 2;
    printf("Adress of 3rd element is %d\n",ptr);
    return 0;
}