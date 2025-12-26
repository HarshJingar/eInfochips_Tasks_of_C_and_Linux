#include <stdio.h>
int main(void)
{
    int a[10],n,i,c=1,max=1,res=a[0];
    scanf("%d",&n);
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
    for(i=1;i<n;i++)
    {
        if(a[i]==a[i-1])
            c++;
        else
            c=1;
        if(c>max)
        {
            max=c;
            res=a[i];
        }
    }
    printf("%d\n",res);
    return 0;
}

