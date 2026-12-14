#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    float f,i;
    f=1;
    printf("read n : ");
    scanf("%d",&n);
    if (n>0)
    {
        for (i=2;i<=n;i++)
        {
            f=f*i;
        }
        printf("%.2f",f);
    }else if (n==0)
    {
        printf('1');
    }else printf("n can't be negative");
    return 0;
}
