#include <stdio.h>
#include <stdlib.h>

void s(int *a , int *b)
{
    int tmp;
    tmp=*a;
    *a=*b;
    *b=tmp;
}
int main()
{
    int a,b,*p1=&a,*p2=&b;
    printf("Enter the value of A : ");
    scanf("%d",p1);
    printf("Enter the value of B : ");
    scanf("%d",p2);
    s(&a,&b);
    printf("the value of A : %d",a);
    printf("the value of b : %d",b);
    return 0;
}

