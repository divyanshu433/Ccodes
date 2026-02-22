#include <stdio.h>

int sum (int*, int*);

int sum (int* ptr1, int* ptr2){
    int sum = *ptr1 + *ptr2;
    return sum;
}

float avg (int*, int*);

float avg (int* ptr1, int* ptr2){
    float avg = (*ptr1 + *ptr2)/2.0;
    return avg;
}
int main(){
    int a, b;
    int* ptr1 = &a;
    int* ptr2 = &b;

    printf("Enter value : ");
    scanf("%d",&a);
    printf("Enter value : ");
    scanf("%d",&b);

    printf("The sum of %d and %d is : %d\n",a,b,sum(&a, &b));
    printf("The average of %d and %d is : %.2f\n",a,b,avg(&a,&b));
    return 0;
}