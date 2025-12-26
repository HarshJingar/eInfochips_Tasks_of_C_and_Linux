#include <stdio.h>
void rev(void)
{
    char c;
    scanf("%c",&c);
    if(c=='\n')
        return;
    rev();
    printf("%c",c);
}
int main(void)
{
    rev();
    return 0;
}

