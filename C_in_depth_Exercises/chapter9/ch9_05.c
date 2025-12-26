#include <stdio.h>
int main(void)
{
    int i,arr[5]={25,30,35,40,45},*p;
    p=&arr[4];
    for(i=0;i<5;i++)
    {
        printf("%d ",*p);
        p--;
    }
    return 0;
}
//Output: 45 40 35 30 25
