#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    printf("enter the year : ");
    scanf("%d",&n);
    if ((n%4==0 && n%100!=0) || (n%400==0)) printf("leap year");
        else printf("common year");
    return 0;
}
