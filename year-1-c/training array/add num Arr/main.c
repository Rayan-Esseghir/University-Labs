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
    printf("enter number : ",num);
    scanf("%d",&num);
    a[t+1]=a[t];
    for (i=t;i>=p;i--)
    {
        a[i]=a[i-1];
    }
    a[p]=num;
    for(i=0;i<t+1;i++)
    {
        printf("A[%d] : %d\n",i,a[i]);
    }
    return 0;
}
