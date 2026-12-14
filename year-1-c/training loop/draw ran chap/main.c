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
        for (j=1;j<=b;j++)
        {
            if (i==1 || i==a || j==1 || j==b || i==j || j==b-i+1)
            {
                printf("* ");
            }
            else printf("  ");
        }printf("\n");
    }
    return 0;
}
