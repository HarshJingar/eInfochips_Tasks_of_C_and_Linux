#include <stdio.h>
int main(void)
{
    int a[10],n,i,j=0,b[10];
    scanf("%d",&n);
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
    b[j++]=a[0];
    for(i=1;i<n;i++)
        if(a[i]!=a[i-1])
            b[j++]=a[i];
    for(i=0;i<j;i++)
        printf("%d ",b[i]);
    return 0;
}

