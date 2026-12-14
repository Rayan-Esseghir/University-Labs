#include <stdio.h>
#include <stdlib.h>
#include<stdbool.h>

int main()
{
    int n,i;
    bool p;
    p=true;
    printf("read n : ");
    scanf("%d",&n);
    if (n<=1)
    {
        printf("not prime");
    }
    else if (n==2)
    {
        printf("prime");
    }
    else if (n%2==0)
    {
        printf("not prime");
    }
    else for (i=3;i*i<=n;i+=2)
    {
        if (n%i==0)
        {
            p=false;
            break;
        }
    }
    printf("%d",p);
    return 0;
}
