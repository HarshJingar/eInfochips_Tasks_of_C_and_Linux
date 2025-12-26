#include <stdio.h>
#include <string.h>
void func(char *p);
int main(void)
{
    char *str="doubtful";
    func(str);
    return 0;
}
void func(char *p)
{
    if(*p!='f')
    {
        printf("%c",*p);
        func(p+1);
    }
}
//Output: doubt
