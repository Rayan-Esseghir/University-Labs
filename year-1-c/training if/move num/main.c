#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    printf("enter the number : ");
    scanf("%d",&n);
    switch(n)
    {
        case 2 :printf("move back");
        break;
        case 6 :printf("move right");
        break;
        case 8 :printf("move forward");
        break;
        case 4 :printf("move left");
        break;
        default : printf("don't move");
    }
    return 0;
}
