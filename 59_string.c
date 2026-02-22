#include <stdio.h>

void cpy (char str1[], char str2[]){
    int i = 0;
    while(str1[i] != '\0'){
        str2[i] = str1[i];
        i++;
    }
    str2[i] = '\0';
}

int main(){
    char str1[100];
    printf("Enter the string : ");
    gets(str1);

    char str2[100];

    cpy(str1,str2);
    printf("2nd String is %s",str2);
    return 0;
}