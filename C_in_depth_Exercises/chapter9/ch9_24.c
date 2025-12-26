#include <stdio.h>
void func(int a[]);
int main(void)
{
    int arr[10];
    func(arr);
    return 0;
}
void func(int a[])
{
    int b[10],x=5;
    b[0]=x;
}
//Output: no print
