#include <stdio.h>
#include <string.h>
int main(void)
{
    char s[200];
    int i;
    gets(s);
    if(s[0]>='A'&&s[0]<='Z') putchar(s[0]);
    for(i=1;s[i];i++)
        if(s[i-1]==' '&&s[i]>='A'&&s[i]<='Z')
            putchar(s[i]);
    putchar('\n');
    return 0;
}

