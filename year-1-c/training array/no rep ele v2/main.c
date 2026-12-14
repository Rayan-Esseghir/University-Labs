#include <stdio.h>
#include <stdlib.h>
#include<stdbool.h>
int main()
{
        int a[10], i, j, t;
    bool isUnique;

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
    printf("Unique values: ");
    for (i=0;i<t;i++)
    {
        isUnique=true ;
        for(j=0;j<t;j++)
        {
            if (i!=j && a[i]==a[j]) {isUnique=false;
            break;
        }}
        if (isUnique) printf("%d ",a[i]);
    }
    return 0;
}
