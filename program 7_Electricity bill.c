#include <stdio.h>
#include <stdlib.h>

int main()
{
    float units, cal, amt;

    printf("Enter consumed units");
    scanf("%f", &units);

    if(units <= 100){
    
        cal = units * 2;
    }
    else if(units > 100 && units <= 200)
    {
        cal = (100 * 2) + (units - 100) * 3;
    }
    else if(units > 200 && units <= 300)
    {
        cal = (100 * 2) + (100 * 3) + (units - 200) * 5;
    }
    else
    {
        cal = (100 * 2) + (100 * 3) + (100 * 5) + (units - 300) * 7;
    }

    if(cal > 2000)
    {
        amt = (cal + (cal) * 0.1);
    }
    else
    {
        amt = cal;
    }

    printf("Amount to be paid is %.2f\n", amt);

    return 0;
}