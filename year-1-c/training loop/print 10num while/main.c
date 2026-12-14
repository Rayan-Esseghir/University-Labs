#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,i;
    printf("read n : ");
    scanf("%d",&n);
    i=n+1;
    while (i<=n+10)
    {
        printf("%d\n",i);
        i=i+1;
    }
    return 0;
}
