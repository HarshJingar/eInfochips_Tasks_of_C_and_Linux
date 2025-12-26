#include <stdio.h>

int Product(int a,int b);
int Quotient(int a,int b);
int Remainder(int a,int b);
int main(void)
{
    int a,b;
    scanf("%d%d",&a,&b);
    printf("%d %d %d\n",Product(a,b),Quotient(a,b),Remainder(a,b));
    return 0;
}
int Product(int a,int b)
{
    int i,p=0;
    for(i=0;i<b;i++)
        p+=a;
    return p;
}
int Quotient(int a,int b)
{
    int q=0;
    while(a>=b)
    {
        a-=b;
        q++;
    }
    return q;
}
int Remainder(int a,int b)
{
    while(a>=b)
        a-=b;
    return a;
}

