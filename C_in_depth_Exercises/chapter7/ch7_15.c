#include <stdio.h>
int sumDiv(int n,int i)
{
    if(i==0)
        return 0;
    if(n%i==0)
        return i+sumDiv(n,i-1);
    return sumDiv(n,i-1);
}
int main(void)
{
    int n;
    scanf("%d",&n);
    if(sumDiv(n,n/2)==n)
        printf("Perfect\n");
    else
        printf("Not Perfect\n");
    return 0;
}

