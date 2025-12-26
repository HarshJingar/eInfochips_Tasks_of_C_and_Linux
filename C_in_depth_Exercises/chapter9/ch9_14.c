#include <stdio.h>
int main(void)
{
    int arr[4]={10,20,30,40};
    int x=100,*ptr=arr;
    printf("%p %d %d\n",ptr,*ptr,x);
    printf("%p %d %d\n",ptr+1,*(ptr+1),x);
    printf("%p %d %d\n",ptr+2,*(ptr+2),x);
    printf("%p %d %d\n",ptr+3,*(ptr+3),x);
    return 0;
}
//Output: address
