#include <stdio.h>

int main(){
    FILE* ptr;
    ptr = fopen("Table.txt","a");
    
    int num;
    printf("Enter number to get table : ");
    scanf("%d",&num);

    for (int i = 1; i <= 10; i++){
        fprintf(ptr, "%d\n", num*i);
    }
    return 0;
}