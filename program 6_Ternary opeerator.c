#include <stdio.h>
#include <stdlib.h>

int main(){
    float a,b;
    printf("Enter two numbers a and b number:",a,b);
    scanf("%f,%f",&a,&b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("The number are %f,%f",a,b);
    return 0;
}