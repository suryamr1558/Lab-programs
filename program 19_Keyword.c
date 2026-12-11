#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    char course_des[100],keyword[20];
    printf("Enter the course description:");
    fgets(course_des,sizeof(course_des),stdin);
    printf("Enter the Keyword\n");
    fgets(keyword,sizeof(keyword),stdin);
    if(strstr(course_des,keyword)!=NULL){
        printf("Keyword %s found in the course description\n",keyword);
    }else{
        printf("Keyword %s not found in the course description\n",keyword);
    }

    return 0;
}