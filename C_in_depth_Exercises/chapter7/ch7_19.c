#include <stdio.h>
int quo(int a,int b)
{
    if(a<b)
        return 0;
    return 1+quo(a-b,b);
}
int main(void)
{
    int a,b;
    scanf("%d%d",&a,&b);
    printf("%d\n",quo(a,b));
    return 0;
}

