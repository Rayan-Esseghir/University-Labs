#include <stdio.h>
#include <stdlib.h>

int main()
{
    float a,b;
    char op;
    printf("enter the value of a : ");
    scanf("%f",&a);
    printf("enter the value of b : ");
    scanf("%f",&b);
    printf("enter the opetator: ");
    scanf(" %c",&op);
    switch (op)
    {
        case '+' : printf("a+b=%.2f",a+b);
        break;
        case '-' : printf("a-b=%.2f",a-b);
        break;
        case '*' : printf("a*b=%.2f",a*b);
        break;
        case '/' :
            if (b!=0) printf("a/b=%.2f",a/b);
            else printf("you can't divise by 0");
        break;
        default : printf("the operator does't exist");
    }
    return 0;
}
