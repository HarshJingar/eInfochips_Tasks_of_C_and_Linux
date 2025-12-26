#include <stdio.h>
long power(long a,int n);
int main(void)
{
    long a;
    int n;
    scanf("%ld%d",&a,&n);
    printf("%ld\n",power(a,n));
    return 0;
}
long power(long a,int n)
{
    if(n==0)
        return 1;
    if(n%2==0)
        return power(a*a,n/2);
    return a*power(a*a,(n-1)/2);
}

