#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a,*p;
    printf("Enter the value of A : ");
    p=&a;
    scanf("%d",p);
    for (int i=1;i<=a;i++)
    {
        if (a%i==0)
        {
            printf("%d\n",i);
        }
    }
    return 0;
}
