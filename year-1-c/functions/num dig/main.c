#include <stdio.h>
#include <stdlib.h>

int num_dig (int a)
{
    int n=0;
    while(a>0)
    {
        n++;
        a=a/10;
    }
    return n;
}
int main()
{
    int a,n;
    printf("enter a : ");
    scanf("%d",&a);
    n=num_dig(a);
    printf(" n : %d",n);
    return 0;
}
