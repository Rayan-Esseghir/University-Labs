#include <stdio.h>
#include <stdlib.h>

int main()
{
    int un,i,ui,n;
    printf("read n : ");
    scanf("%d",&n);
    ui=6;
    for (i=1;i<=n;i++)
    {
        un=4*ui+10;
        ui=un;
    }
    printf("%d",un);
    return 0;
}
