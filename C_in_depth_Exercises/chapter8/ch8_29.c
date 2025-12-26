#include <stdio.h>
int FirstOcc(int a[],int n,int x)
{
    int l=0,r=n-1,m,res=-1;
    while(l<=r)
    {
        m=(l+r)/2;
        if(a[m]==x)
        {
            res=m;
            r=m-1;
        }
        else if(a[m]<x)
            l=m+1;
        else
            r=m-1;
    }
    return res;
}
int LastOcc(int a[],int n,int x)
{
    int l=0,r=n-1,m,res=-1;
    while(l<=r)
    {
        m=(l+r)/2;
        if(a[m]==x)
        {
            res=m;
            l=m+1;
        }
        else if(a[m]<x)
            l=m+1;
        else
            r=m-1;
    }
    return res;
}
int main(void)
{
    int a[10],n,x,i;
    scanf("%d",&n);
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
    scanf("%d",&x);
    printf("%d %d\n",FirstOcc(a,n,x),LastOcc(a,n,x));
    return 0;
}

