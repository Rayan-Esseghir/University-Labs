#include <stdio.h>
#include <stdlib.h>

int main()
{
    int t[100],i,*p=t,sa;
    printf("enter the size of the array : ");
    scanf("%d",&sa);
    printf("enter the value of this array please");
    for (p=t;p<sa+t;p++)
    {
        printf("enter the value of T[%d] : ",p-t);
        scanf("%d",p);
    }
    for (p=t;p<sa+t;p++)
    {
        printf("the value of T[%d] : %d\n",p-t,*p);
    }
    return 0;
}
/*
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int t[100], *p = t, sa;

    // طلب حجم المصفوفة من المستخدم
    printf("Enter the size of the array: ");
    scanf("%d", &sa);

    // التحقق من أن الحجم صحيح
    if (sa <= 0 || sa > 100) {
        printf("Invalid size! The size must be between 1 and 100.\n");
        return 1; // إنهاء البرنامج بسبب خطأ في الإدخال
    }

    // إدخال قيم المصفوفة
    printf("Enter the values of the array:\n");
    for (p = t; p < t + sa; p++) {
        printf("Enter the value of T[%ld]: ", p - t);
        scanf("%d", p);
    }

    // طباعة القيم المخزنة في المصفوفة
    printf("\nThe values of the array are:\n");
    for (p = t; p < t + sa; p++) {
        printf("T[%ld] = %d\n", p - t, *p);
    }

    return 0;
}
