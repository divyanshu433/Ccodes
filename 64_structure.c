#include <stdio.h>
#include <string.h>

struct employee{
    int code;
    float salary;
    char name[10];
};

int main(){
    struct employee e1;
    strcpy(e1.name,"Divyanshu");
    e1.code = 433;
    e1.salary = 90000;

    printf("%s %d %.2f\n",e1.name,e1.code,e1.salary);
    return 0;
}