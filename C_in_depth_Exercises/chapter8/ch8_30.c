#include <stdio.h>
int isAscending(int arr[],int n)
{
    if(n<=1)
        return 1;
    if(arr[n-2]>=arr[n-1])
        return 0;
    return isAscending(arr,n-1);
}
int main(void)
{
    int arr[10],n,i;
    scanf("%d",&n);
    for(i=0;i<n;i++)
        scanf("%d",&arr[i]);
    if(isAscending(arr,n))
        printf("Strictly Ascending\n");
    else
        printf("Not Strictly Ascending\n");
    return 0;
}

