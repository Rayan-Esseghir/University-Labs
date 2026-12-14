#include <stdio.h>
#include <stdlib.h>
#include<limits.h> /*to do intmin*/

int main()
{
    int t[10],i,max1,max2;
    for (i=0;i<10;i++)
    {
            printf("read T[%d] : ",i);
            scanf("%d",&t[i]);
    }
    max1=INT_MIN;
    max2=INT_MIN;
    for (i=0;i<10;i++)
    {
        if (t[i]>max1)
        {
            max2=max1;
            max1=t[i];
        }
        if (t[i]>max2 && t[i]<max1) max2=t[i];
    }
    printf("max 1 : %d\n",max1);
    printf("max 2 : %d",max2);
    return 0;
}
