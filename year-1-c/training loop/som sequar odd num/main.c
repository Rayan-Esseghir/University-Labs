#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    int i,n,s;
    printf("read n : ");
    scanf(" %d",&n);
    s=0;
    for (i=1;i<=n;i++)
    {
        if (i%2==1)
        {
            s=s+pow(i,2);
        }
    }
    printf("%d",s);
    return 0;
}
