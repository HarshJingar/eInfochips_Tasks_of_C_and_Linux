#include <stdio.h>
int isPrime(int n,int i)
{
    if(n<2)return 0;
    if(i==1)return 1;
    if(n%i==0)return 0;
    return isPrime(n,i-1);
}
int countPrime(int a,int b)
{
    if(a>b)
        return 0;
    return isPrime(a,a/2)+countPrime(a+1,b);
}
int main(void)
{
    int a,b;
    scanf("%d%d",&a,&b);
    printf("%d\n",countPrime(a,b));
    return 0;
}

