#include <stdio.h>
#include <stdlib.h>
#include<stdbool.h>

void year (int a)
{
    if (a%400==0 || (a%4==0 && a%100!=0))
    {
        printf("this year has 366 Days !");
    }
    else
    {
        printf("this year has 365 Days");
    }
}
int main()
{
    int a;
    printf("enter a : ");
    scanf("%d",&a);
    year(a);
    return 0;
}
