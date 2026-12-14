#include <stdio.h>
#include <stdlib.h>

int main()
{
    int age;
    char sex;
    printf("enter your sex : ");
    scanf("%c",&sex);
    printf("enter your age : ");
    scanf("%d",&age);
    if (sex=='h' && age>=18) /* capital letter does not work */
        printf("true");
    else if (sex=='f' && age>=25)
        printf("true");
    else printf("false");
    return 0;
}
