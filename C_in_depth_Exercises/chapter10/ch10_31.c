#include <stdio.h>
#include <string.h>
void toUpper(char *s)
{
    int i;
    for(i=0;s[i];i++)
        if(s[i]>='a'&&s[i]<='z')
            s[i]-=32;
}
int main(void)
{
    char s[100];
    gets(s);
    toUpper(s);
    puts(s);
    return 0;
}

