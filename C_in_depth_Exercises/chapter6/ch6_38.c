#include <stdio.h>

double convert(double v,char u);
int main(void)
{
    double v;
    char u;
    scanf("%lf %c",&v,&u);
    printf("%lf\n",convert(v,u));
    return 0;
}
double convert(double v,char u)
{
    return u=='i'?v*2.54:v/2.54;
}

