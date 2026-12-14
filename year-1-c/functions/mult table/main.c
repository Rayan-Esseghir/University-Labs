#include <stdio.h>
#include <stdlib.h>

void table (int a)
{
    printf("the multiplication table of n : \n",a);
    for (int i=1 ; i<=10 ; i++)
    {
        printf("%d * %d = %d\n",a,i,a*i);
    }
}
int main()
{
    int n;
    printf("Enter the value of N : ");
    scanf("%d",&n);
    table(n);
    return 0;
}
