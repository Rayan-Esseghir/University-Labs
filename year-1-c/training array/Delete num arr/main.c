#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a[10],i,t,p,num,s1,s2;
    printf("enter t : ",t);
    scanf("%d",&t);
    for(i=0;i<t;i++)
    {
        printf("enter A[%d] : ",i);
        scanf("%d",&a[i]);
    }
    do
    {
        printf("enter position : ",p);
        scanf("%d",&p);
    }while(p>=10);
    for (i=p;i<=t;i++)
    {
        a[i]=a[i+1];
    }
    for(i=0;i<t-1;i++)
    {
        printf("A[%d] : %d\n",i,a[i]);
    }
    return 0;
}
