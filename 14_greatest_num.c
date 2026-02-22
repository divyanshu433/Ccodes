#include <stdio.h>

int main(){
    int num1,num2,num3,num4;
    printf("Enter 1st number to compare : ");
    scanf("%d",&num1);
    printf("Enter 2nd number to compare : ");
    scanf("%d",&num2);
    printf("Enter 3rd number to compare : ");
    scanf("%d",&num3);
    printf("Enter 4th number to compare : ");
    scanf("%d",&num4);

    if (num1 >= num2 && num1 >= num3 && num1 >= num4){
        printf("%d is the largest number",num1);
    }
    else if (num2 >= num1 && num2 >= num3 && num2 >= num4){
        printf("%d is the largest number",num2);
    }
    else if (num3 >= num1 && num3 >= num2 && num3 >= num4){
        printf("%d is the largest number",num3);
    }
    else{
        printf("%d is the largest number",num4);
    }
    return 0;
}