#include <stdio.h>
#include <stdlib.h>

void in (int *a , int n)
{
    int tmp;
    for (int i=0;i<n;i++)
    {
        for (int j=i;j<n;j++)
        {
            if (a[i]>a[j])
            {
                tmp = a[j];
                a[j] = a[i];
                a[i] = tmp;
            }
        }
    }
    for (int i=0;i<n;i++)
    {
        printf("A[%d] : %d\n",i,a[i]);
    }
}
void de (int *a , int n)
{
    int tmp;
    for (int i=0;i<n;i++)
    {
        for (int j=i;j<n;j++)
        {
            if (a[i]<a[j])
            {
                tmp = a[j];
                a[j] = a[i];
                a[i] = tmp;
            }
        }
    }
    for (int i=0;i<n;i++)
    {
        printf("A[%d] : %d\n",i,a[i]);
    }
}
int main()
{
    int *a=malloc(100 * sizeof(int)),i,n;
    printf("Enter the value of N : ");
    scanf("%d",&n);
    for (i=0;i<n;i++)
    {
        printf("A[%d] : ",i);
        scanf("%d",&a[i]);
    }
    in(a,n);
    de(a,n);
    return 0;
}
