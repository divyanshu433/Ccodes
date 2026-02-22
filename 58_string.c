#include <stdio.h>
#include <string.h>

void slice(char* ptr,int m,int n);
void slice(char* ptr,int m,int n){
    int j = 0;
    for(int i = m; i <= n; i++){
        ptr[j] = ptr[i];
        j++;
    }
    ptr[j] = '\0';
}

int main(){
    char st[100];
    char* ptr = st;
    int m, n;
    printf("Enter string : ");
    gets(ptr);
 
    printf("Enter starting and ending index : \n");
    scanf("%d",&m);
    scanf("%d",&n);
    slice(ptr, m ,n);
    printf("%s", st);


    return 0;
}