#include <stdio.h>

int func(int a,int b);
int main(void)
{
    printf("%d\n",func(3,8));
    return 0;
}
int func(int a,int b)
{
    if(a>b)
        return 0;
    return a+func(a+1,b);
}
//Output: 33
