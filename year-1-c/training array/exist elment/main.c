#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a[10],i,x;
    for (i=0;i<10;i++)
    {
        printf("read a[%d] : ",i);
        scanf("%d",&a[i]);
    }
    printf("enter the value of X : ");
    scanf("%d",&x);
    i=0;
    while (i<10)
    {
        if (a[i]==x)
        {
            printf("the value exist in i=%d\n",i);
        }
        i++;
    }
    return 0;
}
