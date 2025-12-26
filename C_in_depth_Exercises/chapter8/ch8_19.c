#include <stdio.h>
int main(void)
{
    int a[10],n,i,max1,max2;
    scanf("%d",&n);
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
    max1=max2=a[0];
    for(i=1;i<n;i++)
    {
        if(a[i]>max1)
        {
            max2=max1;
            max1=a[i];
        }
        else if(a[i]>max2&&a[i]!=max1)
            max2=a[i];
    }
    printf("%d %d\n",max1,max2);
    return 0;
}

