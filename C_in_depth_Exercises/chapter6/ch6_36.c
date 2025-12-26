#include <stdio.h>

int sumPdivisors(int n);
int main(void)
{
    int i,j,limit;
    scanf("%d",&limit);
    printf("Perfect: ");
    for(i=1;i<=limit;i++)
        if(sumPdivisors(i)==i)
            printf("%d ",i);
    printf("\nAmicable: ");
    for(i=1;i<=limit;i++)
        for(j=i+1;j<=limit;j++)
            if(sumPdivisors(i)==j&&sumPdivisors(j)==i)
                printf("(%d,%d) ",i,j);
    return 0;
}

