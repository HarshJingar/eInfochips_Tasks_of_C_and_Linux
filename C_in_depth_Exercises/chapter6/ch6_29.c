#include <sdtio.h>

void table(int n);
int main(void)
{
    int n;
    scanf("%d",&n);
    table(n);
    return 0;
}
void table(int n)
{
    int i;
    for(i=1;i<=10;i++)
        printf("%d x %d = %d\n",n,i,n*i);
}

