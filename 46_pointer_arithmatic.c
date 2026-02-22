#include <stdio.h>

int main(){
    int num = 12;
    int* ptr = &num;
    printf("The address of num is %u\n",&num);
    printf("The address of num is %u\n",ptr);
    ptr++;
    printf("The address of num is %u\n",ptr);
    return 0;
}