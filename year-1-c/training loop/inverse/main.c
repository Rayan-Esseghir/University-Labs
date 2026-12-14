#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,inv;
    inv=0;
    printf("read n : ");
    scanf("%d",&n);
    do
    {
        inv=(inv*10)+(n%10);
        n=n/10;
    }while(n!=0);
    printf("%d",inv);
    return 0;
}
