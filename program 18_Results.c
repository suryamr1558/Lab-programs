#include <stdio.h>
#include <stdlib.h>

int main()
{
    float sub_1,sub_2,sub_3,average;
    printf("Enter marks for 3 subjects:");
    if(scanf("%f %f %f",&sub_1,&sub_2,&sub_3)!=3){
        printf("Invalid Input ! Please enter number \n");
        return 1;
    }
    average = (sub_1+sub_2+sub_3)/3.0;
    printf("\n Average marks : %.2f\n",average);
    if(sub_1>=40.0&&sub_2>=40.0&&sub_3>=40.0){
        printf("Result : PASS");
    }else{
        printf("Result : FAIL");
    }
    return 0;
}