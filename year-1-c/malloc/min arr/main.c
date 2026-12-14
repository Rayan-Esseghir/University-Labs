#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *t=malloc(100 * sizeof(int));
    int *n=malloc(sizeof(int));
    int *min=malloc(sizeof(int));
    printf("Enter the value of N : ");
    scanf("%d",n);
    for (t=t;t=t+n;t++)
    {
        printf("T[%d] : ",t);
        scanf("%d",*t);
    )
    *min=t[0];
    for (int i =0;i<n;i++)
    {
        if (t[i]>*min) *min = t[i];
    }
    return 0;
}
