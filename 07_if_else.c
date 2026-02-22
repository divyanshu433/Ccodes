#include <stdio.h>

int main(){
    int age;
    printf("Enter age : ");
    scanf("%d",&age);
    if (age >= 18){
        printf("You are eligible to vote\n");
    }
    else{
        printf("you are not eligible to vote");
    }
    return 0;
}