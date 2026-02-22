#include <stdio.h>
#include <string.h>

struct employee{
    char name[10];
    int code;
    float salary;
};

int main(){
    int num;
    printf("Enter number of employee : ");
    scanf("%d",&num);
    struct employee e[num];
    for(int i = 1; i <= num; i++){
        printf("Enter data of employee %d\n",i);
        printf("Enter name : ");
        scanf("%s",e[i].name);
        printf("Enter code : ");
        scanf("%d",&e[i].code);
        printf("Enter salary : ");
        scanf("%f",&e[i].salary);
    }
    printf("\n");
    printf("Employee details\n");
    for(int i = 1; i <= num; i++){
        printf("Employee %d : ",i);
        printf("%s %d %.2f\n",e[i].name,e[i].code,e[i].salary);
    }
    return 0;
}