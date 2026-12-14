#include <stdio.h>
#include <stdlib.h>

void prime(int a)
{
    if (a < 2) {
        printf("%d is not a prime number\n", a);
        return;
    }

    int p = 0;
    for (int i = 2; i * i <= a; i++)  // تحسين الكفاءة
    {
        if (a % i == 0) {
            p = 1;
            break;  // تحسين الأداء بالخروج من الحلقة فورًا
        }
    }

    if (p == 0)
        printf("%d is a prime number\n", a);
    else
        printf("%d is not a prime number\n", a);
}

int main()
{
    int a;
    printf("Enter a number: ");
    scanf("%d", &a);
    prime(a);
    return 0;
}
