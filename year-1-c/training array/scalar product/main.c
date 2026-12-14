#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a[3],b[3],i,p; // you have to start from 0
    printf("read the components of a : \n");
    for (i=0;i<3;i++) scanf("%d",&a[i]);
    printf("read the components of b : \n");
    for (i=0;i<3;i++) scanf("%d",&b[i]);
    p=0;
    for (i=0;i<3;i++)
    {
        p=a[i] * b[i] + p ;
    }
    printf("the scalar product is %d",p);
    return 0;
}
