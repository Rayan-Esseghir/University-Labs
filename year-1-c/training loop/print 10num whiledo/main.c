#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,i;
    printf("read n : ");
    scanf("%d",&n);
    i=n+1;
    do
    {
        printf("%d\n",i);
        i++;
    }
    while(i<=n+10);
    return 0;
}
