#include <stdio.h>
#include <stdlib.h>

int main()
{
    int t[100],i,*p=t,sa,x,a[100],*q=a,s=0;
    printf("enter the size of the array : ");
    scanf("%d",&sa);
    printf("enter the value of this array please\n");
    for (p=t;p<sa+t;p++)
    {
        printf("enter the value of T[%d] : ",p-t);
        scanf("%d",p);
    }
    printf("enter the value of X");
    scanf("%d",&x);
    for (p=t;p<t+sa;p++)
    {
        if (*p!=x)
        {
            *q=*p;
            q++;
            s++;
        }
    }
    printf("The new array without X (%d):\n", x);
    for (q = a; q < a + s; q++)
    {
        printf("%d ", *q);
    }
    return 0;
}
