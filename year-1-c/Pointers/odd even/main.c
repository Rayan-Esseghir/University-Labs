#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a,*p;
    printf("Enter the value of A : ");
    p=&a;
    scanf("%d",p);
    if (a%2==0) printf("Even");
    else printf("Odd");
    return 0;
}
