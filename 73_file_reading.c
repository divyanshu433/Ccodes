#include <stdio.h>

int main(){
    FILE *ptr;
    ptr = fopen("Messi.txt","r");

    int num;
    fscanf(ptr, "%d", &num);
    printf("The value of num is : %d\n",num);

    fscanf(ptr, "%d", &num);
    printf("The value of num is : %d\n",num);

    fscanf(ptr, "%d", &num);
    printf("The value of num is : %d\n",num);

    return 0;
}