#include <stdio.h>
#include <stdlib.h>

int some(int t[])
{
    int s = 0;
    for (int i = 0; i < 10; i++)
    {
        s += t[i];
    }
    return s;  // إرجاع المجموع
}

void product(int t[])
{
    int p = 1;
    for (int i = 0; i < 10; i++)
    {
        p *= t[i];
    }
    printf("The product: %d\n", p);
}

void mean(int s)
{
    printf("The mean: %.2f\n", s / 10.0);  // استخدام 10.0 لضمان قسمة عشرية
}

void pn(int t[])
{
    int i;
    printf("The positive numbers are: ");
    for (i = 0; i < 10; i++)
    {
        if (t[i] >= 0)
        {
            printf("%d ", t[i]); // إضافة مسافة
        }
    }
    printf("\nThe negative numbers are: ");
    for (i = 0; i < 10; i++)
    {
        if (t[i] < 0)
        {
            printf("%d ", t[i]); // إضافة مسافة
        }
    }
    printf("\n");
}

int main()
{
    int t[10], i, s;

    for (i = 0; i < 10; i++)
    {
        printf("Read t[%d]: ", i);
        scanf("%d", &t[i]);
    }

    s = some(t);
    printf("The sum: %d\n", s);

    product(t);
    mean(s);
    pn(t);

    return 0;
}
