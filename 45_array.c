#include <stdio.h>

int main(){
    int n;
    printf("Enter number of students : ");
    scanf("%d",&n);
    int marks[n];

    printf("Enter marks : \n");

    for (int i = 0; i < n; i++){
        scanf("%d",&marks[i]);
    }

    for (int i = 0; i < n; i++){
        printf("The marks at index %d is %d\n",i,marks[i]);
    }
    return 0;
}