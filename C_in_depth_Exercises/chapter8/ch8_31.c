#include <stdio.h>
int main(void)
{
    int a[10][10],r,c,i,j;
    scanf("%d%d",&r,&c);
    for(i=0;i<r;i++)
        for(j=0;j<c;j++)
            scanf("%d",&a[i][j]);
    for(i=0;i<r;i++)
    {
        a[i][c]=0;
        for(j=0;j<c;j++)
            a[i][c]+=a[i][j];
    }
    for(j=0;j<=c;j++)
    {
        a[r][j]=0;
        for(i=0;i<r;i++)
            a[r][j]+=a[i][j];
    }
    for(i=0;i<=r;i++)
    {
        for(j=0;j<=c;j++)
            printf("%d ",a[i][j]);
        printf("\n");
    }
    return 0;
}

