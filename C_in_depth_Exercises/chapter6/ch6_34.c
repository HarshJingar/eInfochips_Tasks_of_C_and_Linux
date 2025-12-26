#include <stdio.h>

int sumPdivisors(int n);
int main(void)
{
    int i,limit;
    scanf("%d",&limit);
    for(i=1;i<=limit;i++)
        if(sumPdivisors(i)==i)
            printf("%d ",i);
    return 0;
}

