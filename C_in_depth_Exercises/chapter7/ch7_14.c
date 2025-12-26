#include <stdio.h>
int propDiv(int n,int i)
{
    if(i==0)
        return 0;
    if(n%i==0)
    {
        printf("%d ",i);
        return i+propDiv(n,i-1);
    }
    return propDiv(n,i-1);
}
int main(void)
{
    int n;
    scanf("%d",&n);
    printf("\nSum=%d\n",propDiv(n,n/2));
    return 0;
}

