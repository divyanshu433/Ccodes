#include <stdio.h>

int main(){
    FILE* ptr;
    FILE* ptr2;

    ptr = fopen("Divv.txt","r");
    ptr2 = fopen("Divv2.txt","a");
    while(1){
        ch = fgets(ptr);
        printf("%c",ch);

        if(ch == EOF){
            break;
        }
    }

    
    return 0;
}