#include <stdio.h>
#include <stdlib.h>

// 🔹 دالة لقراءة مصفوفة من 10 عناصر
void readarr(int t[]) {
    for (int i = 0; i < 10; i++) {
        printf("Read t[%d]: ", i);
        scanf("%d", &t[i]);
    }
}

// 🔹 دالة لترتيب المصفوفة تصاعديًا باستخدام Bubble Sort
void sort_asc(int t[]) {
    int temp;
    for (int i = 0; i < 10 - 1; i++) {
        for (int j = 0; j < 10 - i - 1; j++) {
            if (t[j] > t[j + 1]) { // تبادل العناصر إذا لم تكن في الترتيب الصحيح
                temp = t[j];
                t[j] = t[j + 1];
                t[j + 1] = temp;
            }
        }
    }
    printf("\nArray sorted in ascending order:\n");
    for (int i = 0; i < 10; i++) {
        printf("T[%d] : %d\n", i, t[i]);
    }
}

// 🔹 دالة لترتيب المصفوفة تنازليًا باستخدام Bubble Sort
void sort_desc(int t[]) {
    int temp;
    for (int i = 0; i < 10 - 1; i++) {
        for (int j = 0; j < 10 - i - 1; j++) {
            if (t[j] < t[j + 1]) { // تبادل العناصر لجعل الأكبر أولًا
                temp = t[j];
                t[j] = t[j + 1];
                t[j + 1] = temp;
            }
        }
    }
    printf("\nArray sorted in descending order:\n");
    for (int i = 0; i < 10; i++) {
        printf("T[%d] : %d\n", i, t[i]);
    }
}

int main() {
    int t[10];

    // 🔹 قراءة المصفوفة
    readarr(t);

    // 🔹 ترتيب تصاعدي
    sort_asc(t);

    // 🔹 ترتيب تنازلي
    sort_desc(t);

    return 0;
}

