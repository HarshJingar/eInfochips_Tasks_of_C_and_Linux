#include <stdio.h>

int prodDigits(int n);
int main(void)
{
    int n,count=0;
    scanf("%d",&n);
    while(n>=10)
    {
        n=prodDigits(n);
        count++;
    }
    printf("DigitalRoot=%d\n",n);
    printf("Persistence=%d\n",count);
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

