#include <stdio.h>

int main(){
    int income;
    float tax;
    printf("Enter your income : ");
    scanf("%d",&income);

    if (income < 250000){
        printf("You do not have to pay tax");
    }
    else if (income >= 250000 && income < 500000){
        tax = (income/100.0)*5;
        printf("You have to pay %f in tax",tax);
    }
    else if (income >= 500000 && income <= 1000000){
        tax = (income/100.0)*20;
        printf("You have to pay %f in tax",tax);
    }
    else{
        tax = (income/100.0)*30;
        printf("You hav to pay %f in tax",tax);
    }
    return 0;
}