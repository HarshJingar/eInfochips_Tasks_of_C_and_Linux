#include <stdio.h>

int cubesum(int n);
void PrintArmstrong(int limit);
int isArmstrong(int n);
int main(void)
{
    int n;
    scanf("%d",&n);
    if(isArmstrong(n))
        printf("Armstrong\n");
    else
        printf("Not Armstrong\n");
    PrintArmstrong(1000);
    return 0;
}
int cubesum(int n)
{
    int d,sum=0;
    while(n>0)
    {
        d=n%10;
        sum+=d*d*d;
        n/=10;
    }
    return sum;
}
int isArmstrong(int n)
{
    return n==cubesum(n);
}
void PrintArmstrong(int limit)
{
    int i;
    for(i=1;i<=limit;i++)
        if(isArmstrong(i))
            printf("%d ",i);
}

