#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a[6],b[6],i;
    for (i=0;i<6;i++)
    {
        printf("read a[%d] : ",i);
        scanf("%d",&a[i]);
    }
    for (i=0;i<6;i++)
    {
        b[i]=a[5-i];//sa-1-i
    }
    for (i=0;i<6;i++)
    {
        printf("b[%d] : %d\n",i,b[i]);
    }
    return 0;
}
