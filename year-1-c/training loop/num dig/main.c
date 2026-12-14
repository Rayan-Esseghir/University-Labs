#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,dig;
    printf("read n : ");
    scanf("%d",&n);
    dig=0;
    do
    {
     n=n/10;
     dig++;
     }while(n>0);
    printf("%d",dig);
    return 0;
}
