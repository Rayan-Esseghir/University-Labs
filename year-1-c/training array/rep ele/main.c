#include <stdio.h>
#include <stdlib.h>
#include<stdbool.h>
int main()
{
    int a[10], i, j, t,b[10],k,l;
    bool repeted_value,isprnt=false;

    printf("Enter t: ");
    scanf("%d", &t);

    if (t > 10) {
        printf("Error: t should be at most 10.\n");
        return 1;
    }

    for (i = 0; i < t; i++) {
        printf("Enter A[%d]: ", i);
        scanf("%d", &a[i]);
    }
    printf("repeted_value : ");
    for(i=0;i<t;i++)
    {
        repeted_value=false;
        for (j=0;j<t;j++)
        {
            if(a[i] == a[j] && i!=j)
            {
                repeted_value=true;
                break;
            }
        }
        for(j=0;j<i;j++)
        {
            if (a[i]==a[j])
                {
                    isprnt=true;
            break;}
        }
        if(!isprnt) printf("%d",a[i]);
    }
    return 0;
}
