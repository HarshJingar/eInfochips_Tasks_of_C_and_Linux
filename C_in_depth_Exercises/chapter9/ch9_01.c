#include <stdio.h>
int main(void)
{
    int a=5,*ptr;
    ptr=&a;
    printf("Input a number: ");
    scanf("%d",ptr);
    printf("%d %d\n",a,*ptr);
    return 0;
}
//Output:
//16
//16 16
