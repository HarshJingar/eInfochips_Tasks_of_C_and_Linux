#include <stdio.h>

double series(int n);
int main(void)
{
    int n;
    scanf("%d",&n);
    printf("%lf\n",series(n));
    return 0;
}
double series(int n)
{
    int i;
    double s=0;
    for(i=1;i<=n;i++)
        s+=1.0/(i*i);
    return s;
}

