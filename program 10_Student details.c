#include <stdio.h>
#include <stdlib.h>

int main(){
    char name[50],branch[50];
    int roll_number,marks;
    printf("Enter your name:-");
    scanf("%s",&name);
    printf("Enter your branch:-");
    scanf("%s",&branch);
    printf("Enter your roll number:-");
    scanf("%d",&roll_number);
    printf("Enter your marks:-");
    scanf("%d",&marks);
    printf("\n Your name is %s",name);
    printf("\n Your Branch is %s",branch);
    printf("\n Your roll number is %d",roll_number);
    printf("\n Your marks are %d",marks);
}