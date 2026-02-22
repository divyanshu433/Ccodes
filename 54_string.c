#include <stdio.h>
#include <string.h>
int main(){
    char st[100];
    printf("Enter string : ");
    gets(st);
    char tr[100];
    // printf("%d\n",strlen(st));
    // printf("%s",st);

    strcpy(tr,st);
    printf("%s",tr);
    return 0;
}