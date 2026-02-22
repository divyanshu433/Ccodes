#include <stdio.h>

float temp_conversion (float);

float temp_conversion (float c){
    return (((9.0*c)/5)+32);
}
int main(){
    printf("%.2f",temp_conversion(37));
    return 0;
}