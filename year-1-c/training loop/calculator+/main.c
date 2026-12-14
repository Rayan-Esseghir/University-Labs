#include <stdio.h>
#include <stdlib.h>
#include<math.h>

int main()
{
    float a,b,r;
    char op ;
    printf("--------calculator--------\n");
    printf("1-plus\n");
    printf("2-minuse\n");
    printf("3-multiplication\n");
    printf("4-division\n");
    printf("5-rest of divition\n");
    printf("6-power\n");
    printf("-----------------------------\n");
    printf("read a : ");
    scanf("%f",&a);
    printf("read b : ");
    scanf("%f",&b);
    printf("chose op : ");
    scanf("%d",op);
    switch(op)
    {
        case '1': printf("%f + %f = %f",a,op,b,a+b);
        case '2': printf("%f - %f = %f",a,op,b,a-b);
        case '3': printf("%f * %f = %f",a,op,b,a*b);
        case '4': printf("%f / %f = %f",a,op,b,a/b);
        case '5': printf("%f mod %f = %f",a,op,b,a%b);
        case '6': printf("%f power %f = %f",a,op,b,pow(a,b));
    }
    return 0;
}
