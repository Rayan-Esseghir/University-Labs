#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a[100],b[100],*p=a,*q=b,sa;
    printf("Enter the size of A : ");
    scanf("%d",&sa);
    for (p=a;p<a+sa;p++)
    {
        printf("A[%d] : ",p-a);
        scanf("%d",p);
    }
    p=a+sa-1;
    for (q=b;q<b+sa;q++)
    {
        *q=*p;
        p--;
    }
    printf("------------------\n");
    for (q=b;q<b+sa;q++)
    {
        printf("B[%d] : %d\n",q-b,*q);
    }
    return 0;
}
