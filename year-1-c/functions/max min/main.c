#include <stdio.h>
#include <stdlib.h>

int max (int t[])
{
    int mx;
    mx=t[0];
    for (int i=0;i<10;i++)
    {
        if (t[i]>mx) mx=t[i];
    }
    return mx;
}
int min ( int t[])
{
    int mn;
    mn=t[0];
    for (int i=0;i<10;i++)
    {
        if (t[i]<mn) mn=t[i];
    }
    return mn;
}
void inv (int t[],int d[])
{
    for (int i=0;i<10;i++)
    {
        d[10-i-1]=t[i];
    }
}
int main()
{
    int t[10], i, mx,mn,d[10];

    for (i = 0; i < 10; i++)
    {
        printf("Read t[%d]: ", i);
        scanf("%d", &t[i]);
    }
    mx=max(t);
    printf("the max : %d\n",mx);
    mn=min(t);
    printf("the min : %d\n",mn);
    inv(t,d);
    for (i=0;i<10;i++)
    {
                printf("D[%d] : %d\n",i,d[i]);
    }
    return 0;
}
