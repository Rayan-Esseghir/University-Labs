#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main ()
{
    int n ;
    scanf("%d",&n);
    int primes[n],i,num,count;
    bool p;
    count =0;
    num=2;
    while(count<n)
    {
        p=true;
        for (i=2;i*i<=num;i++)
        {
            if (num%i==0)//don't put ; here
            {
                p=false;
                break;
            }
        }
        if (p)
        {
            primes[count]=num;
            count++;
        }num++;
    }
    printf("First %d prime numbers: \n", n);
    for (int i = 0; i < n; i++) {
        printf("%d ", primes[i]);
        printf("\n");
    }
    return 0;
}
