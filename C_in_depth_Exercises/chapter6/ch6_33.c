#include <stdio.h>

int sumPdivisors(int n);
int main(void)
{
    int n;
    scanf("%d",&n);
    printf("%d\n",sumPdivisors(n));
    return 0;
}
int sumPdivisors(int n)
{
    int i,sum=0;
    for(i=1;i<=n/2;i++)
        if(n%i==0)
            sum+=i;
    return sum;
}

