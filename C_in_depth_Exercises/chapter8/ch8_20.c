#include <stdio.h>
void reverse(int a[],int n)
{
    int i,temp;
    for(i=0;i<n/2;i++)
    {
        temp=a[i];
        a[i]=a[n-1-i];
        a[n-1-i]=temp;
    }
}
int main(void)
{
    int a[10],n,i,k;
    scanf("%d%d",&n,&k);
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
    reverse(a,k);
    for(i=0;i<n;i++)
        printf("%d ",a[i]);
    return 0;
}

