#include <stdio.h>
#include <string.h>

int main(){
    char str1[100],str2[100];
    // printf("Enter 1st string : ");
    // scanf("%s",str1);

    printf("Enter 2nd string : \n");
    for(int i = 0; i < 5; i++){
        scanf("%c",&str2[i]);
    }
    str2[5] = '\0';

    // printf("%s",str1);
    printf("%s",str2);
    return 0;
}