#include <stdio.h>
#include <stdlib.h>
#include<math.h>

float delta (int a, int b , int c)
{
    int d;
    d=(b*b)-(4*a*c);
    return d;
}
float solutions (int a,int b,int c,float d)
{
    float x1,x2;
    if (d<0)
    {
        printf("there are no real solutions ");
    }
    else if (d==0)
    {
        x1=(-b)/(2*a);
        printf("x1 : %f",x1);
    }
    else
    {
        x1=(-b+sqrt(d))/(2*a);
        x2=(-b-sqrt(d))/(2*a);
        printf("x1 : %f\n",x1);
        printf("x2 : %f",x2);
    }
}
int main()
{
    int a,b,c,d,s,x1,x2;
    printf("enter a : ");
    scanf("%d",&a);
    printf("enter b : ");
    scanf("%d",&b);
    printf("enter c : ");
    scanf("%d",&c);
    d=delta(a,b,c);
    s=solutions(a,b,c,d);
    return 0;
}
