// #include <stdio.h>

// int main(){
//     float l,b,a;
//     printf("enter length of rectangle : ");
//     scanf("%f",&l);
//     printf("enter breadth of rectangle : ");
//     scanf("%f",&b);

//     a = l*b;
//     printf("Area of rectangle is : %f",a);
//     return 0;
// }

// #include <stdio.h>

// int main(){
//     float radius,area;
//     printf("Enter radius of circle : ");
//     scanf("%f",&radius);
//     area = 3.14*radius*radius;
//     printf("Area of circle is : %f",area);
//     return 0;
// }


#include <stdio.h>

int main(){
    float r,h,a;
    printf("Enter radius of cylinder : ");
    scanf("%f",&r);
    printf("Enter height of cylinder : ");
    scanf("%f",&h);

    a = 3.14*r*r*h;
    printf("Volume of cylinder is : %f",a);
    return 0;
}