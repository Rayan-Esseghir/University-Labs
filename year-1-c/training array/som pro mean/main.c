#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a[10],i,p;
    float m,s;
    s=0;
    p=1;
    for (i=0;i<=9;i++)
    {
        printf("read a[%d] : ",i);
        scanf("%d",&a[i]);
    }
    for (i=0;i<=9;i++)
    {
        s=s+a[i];
        p=p*a[i];
    }
    printf("the some is : %f\n",s);
    printf("the product is : %d\n",p);
    m=s/10;
    printf("the mean is : %.2f",m);
    return 0;
}
