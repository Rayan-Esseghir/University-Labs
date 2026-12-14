#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p=malloc(sizeof(int)),*s=malloc(sizeof(int)),*wl=malloc(sizeof(int)),lwl;
    printf("Enter the prise of the product : ");
    scanf("%d",p);
    printf("Enter the prise of the selling : ");
    scanf("%d",s);
    *wl=*s-*p;
    if (wl>=0) printf("win : %d",*wl);
    else printf("Lose : %d",*wl);
    return 0;
}
