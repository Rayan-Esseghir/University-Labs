#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a[50],i,x,number;
    for (i=0;i<50;i++)
    {
        printf("read a[%d] : ",i);
        scanf("%d",&a[i]);
    }
    printf("enter the value of X : ");
    scanf("%d",&x);
    number=0;
    for (i=0;i<50;i++)
    {
        if (a[i]==x)
        {
            number++;
        }
    }
    printf("the number is : %d",number);
    return 0;
}
