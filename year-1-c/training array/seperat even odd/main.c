#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a[100],i,t,e[100],o[100],p1=0,p2=0;
    printf("enter t : ",t);
    scanf("%d",&t);
    for(i=0;i<t;i++)
    {
        printf("enter A[%d] : ",i);
        scanf("%d",&a[i]);
    }
    for (i=0;i<t;i++)
    {
        if (a[i]%2 == 0)
        {
            e[p1]=a[i];
            p1++;
        }
        else
        {
            o[p2]=a[i];
            p2++;
        }
    }
    for (i=0;i<p1;i++)
    {
        printf("even[%d] : %d\n",i,e[i]);
    }
    for (i=0;i<p2;i++)
    {
        printf("odd[%d] : %d\n",i,o[i]);
    }
    return 0;
}
