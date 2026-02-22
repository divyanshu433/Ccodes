#include <stdio.h>

int main(){
    char ch;
    printf("Enter character : ");
    scanf("%c",&ch);
    
    if (ch >= 97 && ch <=122){
        printf("%c is a lowercase character",ch);
    }
    else{
        printf("%c is a not a lowercase character",ch);
    }
    return 0;
}