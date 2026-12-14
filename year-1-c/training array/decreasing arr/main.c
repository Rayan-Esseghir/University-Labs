#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a[100],i,t,tmp,j;
    printf("enter t : ",t);
    scanf("%d",&t);
    for(i=0;i<t;i++)
    {
        printf("enter A[%d] : ",i);
        scanf("%d",&a[i]);
    }
    for (i=0;i<t;i++)
    {
        for(j=i+1;j<t;j++)
        {
            if (a[i]<a[j])
            {
                tmp=a[j];
                a[j]=a[i];
                a[i]=tmp;
            }
        }
    }
    printf("\n");
    for(i=0;i<t;i++)
    {
        printf("A[%d] : %d\n",i,a[i]);
    }
    return 0;
}
