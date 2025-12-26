#include <stdio.h>
int main(void)
{
    int a[10],n,i,j,f=1;
    scanf("%d",&n);
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);
    for(i=0;i<n;i++)
        for(j=i+1;j<n;j++)
            if(a[i]==a[j])
                f=0;
    if(f)
        printf("Distinct\n");
    else
        printf("Not Distinct\n");
    return 0;
}

