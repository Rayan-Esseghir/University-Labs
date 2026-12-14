#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,inv=0,m;
    printf("read n : ");
    scanf("%d",&n);
    m=n;
    do
    {
        inv = (inv * 10) + (n % 10);
        n=n/10;
    }while(n>0);
    if (m==inv)
    {
        printf("palindrom");

    }else printf ("not palindrom");
    return 0;
}
