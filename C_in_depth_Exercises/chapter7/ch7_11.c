#include <stdio.h>
int sum(int n)
{
    int x;
    if(n==0)
        return 0;
    scanf("%d",&x);
    return x+sum(n-1);
}
int main(void)
{
    int n;
    scanf("%d",&n);
    printf("%d\n",sum(n));
    return 0;
}

