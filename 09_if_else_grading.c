#include <stdio.h>

int main(){
    int m;
    printf("Enter marks : ");
    scanf("%d",&m);

    if (m>=90 && m<=100){
        printf("Grade A");
    }
    else if (m>=80 && m<90){
        printf("Grade B");
    }
    else if (m>=70 && m<80){
        printf("Grade C");
    }
    else if (m>=60 && m<70){
        printf("Grade D");
    }
    else if (m>=50 && m<60){
        printf("Grade E");
    }
    else if (m<50 && m>=0){
        printf("Grade F");
    }
    else{
        printf("Enter correct marks (between \"0 to 100\")");
    }
    return 0;
}