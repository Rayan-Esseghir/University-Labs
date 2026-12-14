#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a[100],b[100],c[200],*p=a,*q=b,*r=c,sa,sb;
    printf("Enter the size of A : ");
    scanf("%d",&sa);
    for (p=a;p<a+sa;p++)
    {
        printf("A[%d] : ",p-a);
        scanf("%d",p);
    }
    printf("Enter the size of B : ");
    scanf("%d",&sb);
    for (q=b;q<b+sb;q++)
    {
        printf("B[%d] : ",q-b);
        scanf("%d",q);
    }
    int sc=sa+sb;
    for (r=c,p=a;r<sa+c;r++,p++)
    {
        *r=*p;
    }
    for (r=c+sa,q=b;r<sc+c;r++,q++)
    {
        *r=*q;
    }
    printf("------------------\n");
    for (r=c;r<c+sc;r++)
    {
        printf("C[%d] : %d\n",r-c+1,*r);
    }
    return 0;
}
