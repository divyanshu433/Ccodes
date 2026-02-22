#include <stdio.h>

int main(){
    FILE *ptr;
    ptr = fopen("Divyanshuuu.txt","r"); // name changed

    if (ptr == NULL){
        printf("File dosnot exist!!\n");
    }

    else{
        int num;
        fscanf(ptr, "%d", &num);
        printf("The value of num is : %d\n",num);

        fscanf(ptr, "%d", &num);
        printf("The value of num is : %d\n",num);
    }
    

    return 0;
}