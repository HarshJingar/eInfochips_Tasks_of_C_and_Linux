#include <stdio.h>
#include <string.h>
void singleSpace(char *s)
{
    int i,j=0,sp=0;
    for(i=0;s[i];i++)
    {
        if(s[i]==' ')
        {
            if(!sp) s[j++]=' ';
            sp=1;
        }
        else
        {
            s[j++]=s[i];
            sp=0;
        }
    }
    s[j]='\0';
}
int main(void)
{
    char s[200];
    gets(s);
    singleSpace(s);
    puts(s);
    return 0;
}

