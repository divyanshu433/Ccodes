#include <stdio.h>

int main(){
    FILE *ptr;
    ptr = fopen("Divyanshu.txt","w");
    int num = 178;

    fprintf(ptr, "%d", num);
    fclose(ptr);
    return 0;
}