#include <stdio.h>
#include <string.h>
int main(void)
{
    char *ptr;
    ptr="My name is %s and age is %d\n";
    printf(ptr,"Ranju",30);
    return 0;
}
//Output: My name is Ranju and age is 30
