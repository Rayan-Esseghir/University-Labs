#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,i;
    printf("read n : ");
    scanf("%d",&n);
    for (i=1;i<=10;i++)
    {
        printf("%d\n",n+i);
    }
    return 0;
}
