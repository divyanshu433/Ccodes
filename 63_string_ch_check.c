#include <stdio.h>
#include <string.h>

int main(){
    char st[100];
    printf("Enter string : ");
    gets(st);

    char ch;
    printf("Enter element to search : ");
    scanf("%c",&ch);

    int len = strlen(st);
    int count = 0;
    for (int i = 0; i < len; i++){
        if (st[i] == ch){
            count++;
            break;
        }
        else{
            continue;
        }
    }
    if(count){
        printf("%c is PRESENT\n",ch);
    }
    else{
        printf("%c is ABSENT\n",ch);
    }
    return 0;
}