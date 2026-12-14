#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a,b,i,j;
    printf("scan a : ");
    scanf("%d",&a);
    printf("scan b : ");
    scanf("%d",&b);
    for (i=1;i<=a;i++)
    {
        for (j=1;j<=b-1;j++)
        {
            printf("* ");
        }printf("* \n");
    }

    return 0;
}
