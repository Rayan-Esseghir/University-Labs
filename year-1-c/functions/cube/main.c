#include <stdio.h>
#include <stdlib.h>

int cube (int a)
{
    printf("the cube of this number is : ");
    int c = a*a*a;
    return c;
}
int main()
{
    int a,c;
    printf("Enter the value of a : ");
    scanf("%d",&a);
    c=cube(a);
    printf("%d",c);
    return 0;
}
