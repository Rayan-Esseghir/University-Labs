#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a[10],i,max,min;
    for (i=0;i<10;i++)
    {
        printf("read the a[%d] : ",i );
        scanf("%d",&a[i]);
    }
    max=0;
    min=a[0];
    for (i=0;i<10;i++)
    {
        if (a[i]>max) max=a[i];
    }
    for (i=0;i<10;i++)
    {
        if (a[i]<min) min=a[i];
    }
    printf("max : %d\n",max);
    printf("min : %d",min);
    return 0;
}
