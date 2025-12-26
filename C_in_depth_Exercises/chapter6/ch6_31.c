#include <stdio.h>

int prodDigits(int n);
int main(void)
{
    int n;
    scanf("%d",&n);
    printf("%d\n",prodDigits(n));
    return 0;
}
int prodDigits(int n)
{
    int d,prod=1;
    while(n>0)
    {
        d=n%10;
        prod*=d;
        n/=10;
    }
    return prod;
}

