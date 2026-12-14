#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    int n;
    float s,i;
    printf("read n : ");
    scanf("%d",&n);
    s=0;
    for (i=0;i<=n;i++)
    {
       s=s+ pow(10,i);
    }
    printf("%.2f",s);
    return 0;
}
