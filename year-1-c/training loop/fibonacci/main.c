#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,un,u0,u1,i;
    do
    {
        printf("read n : ");
        scanf("%d",&n);

    }while (n<2);
    u0=0;
    u1=1;
    printf("%d\n",u1);
    for (i=2;i<=n;i++)
    {
        un=u1+u0;
        printf("%d\n",un);
        u0=u1;
        u1=un;
    }
    return 0;
}
