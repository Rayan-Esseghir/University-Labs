#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    float a,b,c,d,x1,x2;
    printf("read a : ");
    scanf("%f",&a);
    printf("read b : ");
    scanf("%f",&b);
    printf("read c : ");
    scanf("%f",&c);
    d=pow(b,2)-4*a*c;
    if (d>0)
    {
        x1=(-b+sqrt(d))/2*a;
        x2=(-b-sqrt(d))/2*a;
        printf("x1 : %.2f\n",x1);
        printf("x2 : %.2f",x2);
    }
    else if (d==0)
    {
        x1=-b/(2*a);
        printf("x1 : %.2f",x1);
    }
    else
    {
        printf("no real solutions");
    }
    return 0;
}
