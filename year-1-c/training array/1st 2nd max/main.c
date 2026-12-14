#include <stdio.h>
#include <stdlib.h>

int main() {
    int t[10], i, max1, max2;

    // إدخال الأعداد
    for (i = 0; i < 10; i++) {
        printf("Enter T[%d]: ", i);
        scanf("%d", &t[i]);
    }

    // تعيين القيم الابتدائية بحيث max1 هو الأكبر و max2 هو الأصغر
    if (t[0] > t[1]) {
        max1 = t[0];
        max2 = t[1];
    } else {
        max1 = t[1];
        max2 = t[0];
    }

    // البحث عن أكبر عددين
    for (i = 2; i < 10; i++) {
        if (t[i] > max1) {
            max2 = max1; // تخزين max1 القديم في max2
            max1 = t[i]; // تحديث max1 بالقيمة الجديدة
        } else if (t[i] > max2 && t[i] < max1) {
            max2 = t[i]; // تحديث max2 فقط إذا كان أصغر من max1 وأكبر من max2
        }
    }

    // طباعة النتائج
    printf("Max 1: %d\n", max1);
    if (max1 == max2) {
        printf("There is no second distinct maximum value (all values may be equal).\n");
    } else {
        printf("Max 2: %d\n", max2);
    }

    return 0;
}
