#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a,b,c,d;
    printf("read a : ");
    scanf("%d",&a);
    printf("read b : ");
    scanf("%d",&b);
    if (a*b>0)
    {
        c=a;
        a=b;
        b=c;
        printf("a : %d  b : %d",a,b);

    }
    else
    {
       c=a+b;
       d=a*b;
        printf("c : %d d : %d",c,d);

    }

    return 0;
}
