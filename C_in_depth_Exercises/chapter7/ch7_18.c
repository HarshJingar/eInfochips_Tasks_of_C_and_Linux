#include <stdio.h>
int rem(int a,int b)
{
    if(a<b)
        return a;
    return rem(a-b,b);
}
int main(void)
{
    int a,b;
    scanf("%d%d",&a,&b);
    printf("%d\n",rem(a,b));
    return 0;
}

