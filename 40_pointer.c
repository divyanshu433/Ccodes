#include <stdio.h>

int fun (int*);

int fun (int* ptr){
    printf("The address of i is %u\n",ptr);
    return* ptr;
}

int main(){
    int i = 8;
    int* ptr = &i;

    printf("The address of i is %u\n",ptr);
    fun(&i);

    return 0;
}