#include <stdio.h>
#include <stdlib.h>

int main()
{
    float a,b;
    float *p1,*p2;
    p1=&a;
    p2=&b;
    printf("Enter the value of A : ");
    scanf("%f",p1);
    printf("Enter the value of B : ");
    scanf("%f",p2);
    printf("A + B : %.2f\n",*p1+*p2);
    printf("A - B : %.2f\n",*p1-*p2);
    printf("A * B : %.2f\n",*p1 * *p2);
    if (*p2!=0) printf("A / B : %.2f",*p1 / *p2);
    else printf("you can't divise by 0");
    return 0;
}
