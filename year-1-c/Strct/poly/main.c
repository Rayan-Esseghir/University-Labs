#include <stdio.h>
#include <stdlib.h>

typedef struct
    {
        int deg;
        float coe[11];
    }polynome;
polynome readpolynome ()
{
    polynome p;
    printf("the deg : ");
    scanf("%d",&p.deg);
    printf("the coe : \n");
    for (int i = 0 ; i <= p.deg ; i++)
    {
        scanf("%f",&p.coe[i]);
    }
    return p;
}
polynome printpoly (polynome p)
{
    for (int i=0 ;i<p.deg ; i++)
    {
        if (p.coe[i]!=0)
            {
                 printf("%.2f X^%d + ",p.coe[i],i);
            }
    }
    if (p.coe[p.deg]!=0){
    printf("%.2f X^%d\n",p.coe[p.deg],p.deg);}
    return p;
}
polynome dirpoly (polynome p)
{
    polynome q;
    for (int i=0;i<=p.deg;i++)
    {
        q.deg=p.deg - 1;
        if (i==0) q.coe [0]=0;
        else{
        q.coe[i-1]=p.coe[i] * i;
        }
    }
    return q;
}
int main()
{
    polynome p,q;
    p=readpolynome();
    printpoly (p);
    q=dirpoly (p);
    printpoly (q);
    return 0;
}
/*#include <stdio.h>
#include <stdlib.h>

typedef struct
{
    int deg;
    float coe[11];
} polynome;

polynome readpolynome()
{
    polynome p;
    printf("Enter the degree: ");
    scanf("%d", &p.deg);
    printf("Enter the coefficients (from degree 0 to %d):\n", p.deg);
    for (int i = 0; i <= p.deg; i++)
    {
        scanf("%f", &p.coe[i]);
    }
    return p;
}

void printpoly(polynome p)
{
    int printed = 0; // لمعرفة إذا طبعنا أي حد أم لا
    for (int i = 0; i <= p.deg; i++)
    {
        if (p.coe[i] != 0)
        {
            if (printed)
                printf(" + ");
            printf("%.2fX^%d", p.coe[i], i);
            printed = 1;
        }
    }
    if (!printed) // إذا لم يتم طباعة شيء
        printf("0");
    printf("\n");
}

polynome dirpoly(polynome p)
{
    polynome q;
    if (p.deg == 0)
    {
        q.deg = 0;
        q.coe[0] = 0;
    }
    else
    {
        q.deg = p.deg - 1;
        for (int i = 0; i <= p.deg; i++)
        {
            if (i == 0)
                q.coe[0] = 0;
            else
                q.coe[i-1] = p.coe[i] * i;
        }
    }
    return q;
}

int main()
{
    polynome p, q;
    p = readpolynome();
    printf("The polynomial is:\n");
    printpoly(p);

    q = dirpoly(p);
    printf("The derivative is:\n");
    printpoly(q);

    return 0;
}
*/
