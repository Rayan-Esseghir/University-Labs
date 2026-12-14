#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *n=malloc(sizeof(int));
    int *s=malloc(sizeof(int));
    printf("Enter the value of N : ");
    scanf("%d",n);
    *s=0;
    for (int i=1;i<=*n;i+=2)
    {
        *s=*s+i;
    }
    printf("S : %d",*s);
    free(n);
    free(s);
    return 0;
}
