#include <stdio.h>
#include <string.h>

struct employee{
    int code;
    float salary;
    char name[10];
};

int main(){
    int num;
    printf("Enter number of employee : ");
    scanf("%d",&num);
    struct employee e[num];
    for (int i = 1; i <= num; i++){
        printf("Enter name : ");
        scanf("%s", e[i].name);
        printf("Enter code : ");
        scanf("%d",&e[i].code);
        printf("Enter salary : ");
        scanf("%f",&e[i].salary);
    }

    for(int i = 1; i <= num; i++){
        printf("%s %d %.2f",e[i].name,e[i].code,e[i].salary);
    }
    printf("\n");
    return 0;
}