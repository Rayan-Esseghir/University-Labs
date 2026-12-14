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
}/*
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int t[100], *p = t, sa, x;

    // إدخال حجم المصفوفة
    printf("Enter the size of the array: ");
    scanf("%d", &sa);

    // التحقق من صحة الحجم
    if (sa <= 0 || sa > 100) {
        printf("Invalid size! The size must be between 1 and 100.\n");
        return 1;
    }

    // إدخال القيم في المصفوفة
    printf("Enter the values of the array:\n");
    for (p = t; p < t + sa; p++)
    {
        printf("Enter the value of T[%ld]: ", p - t);
        scanf("%d", p);
    }

    // إدخال القيمة X التي سيتم استبعادها
    printf("Enter the value of X: ");
    scanf("%d", &x);

    // إنشاء مصفوفة جديدة لتخزين القيم بعد الحذف
    int a[100], *q = a;
    int new_size = 0;

    // تصفية القيم غير المتطابقة مع X
    for (p = t; p < t + sa; p++)
    {
        if (*p != x)
        {
            *q = *p;
            q++;
            new_size++; // زيادة عدد القيم المحفوظة
        }
    }

    // طباعة المصفوفة الجديدة بعد التصفية
    printf("The new array without X (%d):\n", x);
    for (q = a; q < a + new_size; q++)
    {
        printf("%d ", *q);
    }
    printf("\n");

    return 0;
}
*/
