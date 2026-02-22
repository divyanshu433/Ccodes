#include <stdio.h>

int main(){
    int a;
    printf("Enter value of a : ");
    scanf("%d",&a);

    switch (a){
        case 1:
            printf("You entered 1\n");
            break;
        case 2:
            printf("You entered 2\n");
        case 3:
            printf("You entered 3\n");
        default:
            printf("Nothing Matched");
    }
    return 0;
}