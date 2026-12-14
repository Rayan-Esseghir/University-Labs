#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a[10],*p=a,*q=a,tmp;
    for (p=a;p<a+10;p++)
    {
        printf("A[%d] : ",p-a);
        scanf("%d",p);
    }
    for (p=a;p<a+10;p++)
    {
        for (q=p+1;q<a+10;q++)
        {
            if (*q<*p)
            {
                tmp=*q;
                *q=*p;
                *p=tmp;
            }
        }
    }
    printf("the new one : \n");
    for (p=a;p<a+10;p++)
    {
        printf("A[%d] : %d\n",p-a+1,*p);
    }
    return 0;
}
