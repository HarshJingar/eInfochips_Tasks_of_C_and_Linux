#include <stdio.h>
#define N 10
int main(void)
{
    int i,j,a[N]={1,2,3,4,5,6,7,8,9,10};
    for(i=0;i<N;i++)
        for(j=0;j<i;j++)
            a[i]+=a[j];
    for(i=0;i<N;i++)
        printf("%d ",a[i]);
    return 0;
}
//Output: 1 3 7 15 31 63 127 255 511 1023
