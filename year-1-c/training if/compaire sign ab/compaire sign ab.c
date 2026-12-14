#include<stdio.h>
int main ()
{
    float a,b;
    printf("read a : ");
    scanf("%f",&a);
    printf("read b : ");
    scanf("%f",&b);
    if ((a>=0 && b>=0) || (a<0 &&b<0))
        printf("same sign ");
    else printf("not the same sign");
    return 0;
}
