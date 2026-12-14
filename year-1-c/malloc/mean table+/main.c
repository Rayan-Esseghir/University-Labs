#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *a=malloc(100 * sizeof(int)),i,n,ne;
    char c;
    printf("Enter the value of N : ");
    scanf("%d",&n);
    for (i=0;i<n;i++)
    {
        printf("A[%d] : ",i);
        scanf("%d",&a[i]);
    }
    printf("Do you want to add a new number (Y/N) : ");
    scanf(" %c",&c);
    if (c=='y')
    {
        printf("You want to add : ");
        scanf("%d",&ne);
        for (i=0;i<n;i++)
    {
        printf("A[%d] : %d\n",i,a[i]);
    }
        a=realloc(a,(n+ne) * sizeof(int));
        for (i=n;i<n+ne;i++)
    {
        printf("A[%d] : ",i);
        scanf("%d",&a[i]);
    }
    int mean , s=0;
    for (i=0;i<n+ne;i++)
    {
        s=s+a[i];
    }
        printf("the mean is : %d",s/(n+ne));
    }
    return 0;
}

/*#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *a, i, n, ne;
    char c;

    printf("Enter the value of N : ");
    scanf("%d", &n);

    // حجز الذاكرة
    a = (int *)malloc(n * sizeof(int));
    if (a == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // إدخال القيم
    for (i = 0; i < n; i++) {
        printf("A[%d] : ", i);
        scanf("%d", &a[i]);
    }

    printf("Do you want to add a new number (Y/N) : ");
    scanf(" %c", &c);

    if (c == 'Y' || c == 'y') {
        printf("You want to add : ");
        scanf("%d", &ne);

        // إعادة تخصيص الذاكرة
        int *temp = realloc(a, (n + ne) * sizeof(int));
        if (temp == NULL) {
            printf("Memory reallocation failed!\n");
            free(a);
            return 1;
        }
        a = temp;

        // إدخال القيم الجديدة
        for (i = n; i < n + ne; i++) {
            printf("A[%d] : ", i);
            scanf("%d", &a[i]);
        }

        // طباعة القيم بعد التعديل
        printf("Updated array:\n");
        for (i = 0; i < n + ne; i++) {
            printf("A[%d] : %d\n", i, a[i]);
        }
    }

    // تحرير الذاكرة
    free(a);

    return 0;
}
